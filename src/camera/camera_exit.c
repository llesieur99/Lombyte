#include "types.h"
#include "rnc/camera/update_cam.h"
#include "sda.h"

void camera_exit(struct UpdateCam *cam) __asm__("FUN_001ec3d8");

void camera_exit(struct UpdateCam *active_camera_record) {
    void (*fn)(struct UpdateCam *) = camera_types[active_camera_record->type].exit;

    if (fn != 0) {
        fn(active_camera_record);
    }
}

extern __typeof__(camera_exit) func_001EC3D8 __attribute__((alias("FUN_001ec3d8")));

u32 D_001E8C00_lui[32] __asm__("D_001E8C00") NOT_SDA = {
#include "data_inc/D_001E8C00.inc"
};
