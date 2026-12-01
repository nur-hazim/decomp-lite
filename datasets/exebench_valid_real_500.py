"""The selected ExeBench folder, with explicit original function symbols."""
import json
from pathlib import Path

def load():
    root=Path(__file__).resolve().parent/"exebench"
    folder=root/"valid_real"
    include=root/"_include"
    manifest=json.loads((include/"selected_500_manifest.json").read_text(encoding="utf-8"))
    for record in manifest["functions"]:
        if record["split"]!="valid_real":continue
        name=record["name"]
        yield {
            "name":name,"function":record["fname"],
            "source":(folder/(name+".c")).read_text(encoding="utf-8"),
            "test":(folder/(name+"_test.cpp")).read_text(encoding="utf-8"),
            "test_ext":"cpp",
            "io":json.loads((folder/(name+"_io.json")).read_text(encoding="utf-8")),
            "cflags":["-fkeep-static-functions","-fkeep-inline-functions","-I"+str(include),
                      *record.get("link_flags",[])],
        }
