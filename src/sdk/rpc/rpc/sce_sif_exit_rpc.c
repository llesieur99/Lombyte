#include "types.h"
#include "rnc/runtime/core_state.h"
#include "rnc/sdk/rpc/cmd.h"
#include "sda.h"

void sceSifExitRpc(void) __asm__("InitializeRpcCommand");

void sceSifExitRpc(void) {
    sceSifExitCmd();
    RpcCommandState = 0;
}

u32 D_0012FC08_lui[2] __asm__("D_0012FC08") NOT_SDA = {
#include "data_inc/D_0012FC08.inc"
};
