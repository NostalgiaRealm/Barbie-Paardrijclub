
/* ==== FUN_00402b10 @ 00402b10 ==== 
 * signature: undefined4 __cdecl FUN_00402b10(undefined1 * param_1, uint param_2)
 * body: 00402b10-00402c61;00402c70-00402c7b;00402c8a-00402caf
 */

undefined4 __cdecl FUN_00402b10(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint local_18;
  
  uVar4 = FUN_00406600();
  if ((short)uVar4 == 0) {
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)(param_2 >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
    DAT_0040f570 = DAT_0040f570 + 1;
    *puVar1 = (char)param_2;
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    DAT_0040f570 = DAT_0040f570 + 1;
    *(char *)(DAT_0040f5c4 + -1 + DAT_0040f570) = (char)((param_2 ^ 0xffffffff) >> 8);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    DAT_0040f570 = DAT_0040f570 + 1;
    *(char *)(DAT_0040f5c4 + -1 + DAT_0040f570) = (char)(param_2 ^ 0xffffffff);
    if (DAT_0040f570 == 0x10000) {
      FUN_004030b0();
    }
    local_18 = param_2;
    do {
      uVar3 = *param_1;
      puVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      puVar2 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
      DAT_0040f570 = DAT_0040f570 + 1;
      *puVar2 = *puVar1;
      if (DAT_0040f570 == 0x10000) {
        FUN_004030b0();
      }
      puVar1 = (undefined1 *)(DAT_0040f5c4 + DAT_0040f570);
      DAT_0040f570 = DAT_0040f570 + 1;
      *puVar1 = uVar3;
      if (DAT_0040f570 == 0x10000) {
        FUN_004030b0();
      }
      local_18 = local_18 - 2;
    } while (0 < (int)local_18);
    return 0;
  }
  return uVar4;
}


