// uxplay_api.h
#pragma once

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*uxplay_video_size_cb)(int width, int height, void *user_data);

int start_uxplay(int argc, char *argv[]);
void stop_uxplay();

/* Must be called with the native window handle (e.g., Win32 HWND) before start_uxplay(). */
void uxplay_set_video_hwnd(void *hwnd);

/* Invoked from a GStreamer thread whenever the video frame size changes (including rotation). */
void uxplay_set_video_size_callback(uxplay_video_size_cb cb, void *user_data);

/* Triggers gst_video_overlay_expose() on the active embedded sink (safe to call on resize). */
void uxplay_expose_video(void);

#ifdef __cplusplus
}
#endif
