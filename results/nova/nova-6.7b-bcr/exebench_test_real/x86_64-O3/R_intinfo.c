static void func0(struct uvc_streaming *stream)
{
	stream->ctrl.dwMaxVideoFrameSize = sizeof(struct uvc_buffer) +
					   UVC_MAX_UNCOMPRESSED_FRAME_SIZE;
}
