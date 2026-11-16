
/* ==== FUN_50003fa0 @ 50003fa0 ==== 
 * signature: undefined4 * __cdecl FUN_50003fa0(int param_1, undefined1 * param_2, undefined4 param_3, char * param_4)
 * body: 50003fa0-500040dd
 */

undefined4 * __cdecl FUN_50003fa0(int param_1,undefined1 *param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0x0;
  if (param_1 != 0) {
    iVar1 = FUN_50035f70(param_1);
    if (iVar1 != 0) {
      local_4 = *(undefined4 **)(iVar1 + 8);
    }
  }
  if ((local_4 == (undefined4 *)0x0) || (local_4[3] != param_1)) {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = FUN_50004280(param_1);
      if (param_2 == (undefined1 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    uVar3 = FUN_50010e20((int *)&local_4,0x20);
    if (uVar3 != 0) {
      return (undefined4 *)0x0;
    }
    *local_4 = param_2;
    local_4[1] = param_3;
    local_4[2] = 0;
    local_4[3] = param_1;
    local_4[4] = 0;
    local_4[5] = 0;
    local_4[7] = 0;
    puVar2 = FUN_50003e80(local_4,param_4);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_50010ea0((int)local_4);
      return (undefined4 *)0x0;
    }
    if (param_1 != 0) {
      puVar4 = FUN_50003e80(local_4,"");
      FUN_500360a0(param_1,puVar4);
      FUN_50035e30(param_1,FUN_50002df0,local_4);
    }
  }
  else {
    puVar2 = FUN_50003e80(local_4,param_4);
  }
  if (local_4[3] != 0) {
    FUN_50035fb0(param_1);
    return puVar2;
  }
  local_4[7] = local_4[7] + 1;
  return puVar2;
}


