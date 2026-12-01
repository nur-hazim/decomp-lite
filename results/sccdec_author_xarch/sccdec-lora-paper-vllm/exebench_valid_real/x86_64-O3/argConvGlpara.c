 void
HumanToAssistant(Human *human, Assistant *assistant)
{
  assistant->head.type = (int)human->head.type;
  assistant->head.dir.x = (float)human->head.dir.x;
  assistant->head.dir.y = (float)human->head.dir.y;
  assistant->head.dir.z = (float)human->head.dir.z;
  assistant->head.up.x = (float)human->head.up.x;
  assistant->head.up.y = (float)human->head.up.y;
  assistant->head.up.z = (float)human->head.up.z;
  assistant->head.fov = (float)human->head.fov;
  assistant->head.viewclipNear = (float)human->head.viewclipNear;
  assistant->head.viewclipFar = (float)human->head.viewclipFar;
  assistant->head.windowWidth = (float)human->head.windowWidth;
  assistant->head.windowHeight = (float)human->head.windowHeight;
  assistant->head.windowPosX = (float)human->head.windowPosX;
  assistant->head.windowPosY = (float)human->head.windowPosY;
  assistant->head.frame = 0;
  assistant->head.reserved = 0;
  assistant->head.reserved2 = 0;
  assistant->head.version = 0x03f800000;
  assistant->head.checksum = 0;
}
