
/* ==== FUN_00402e90 @ 00402e90 ==== 
 * signature: undefined2 __stdcall FUN_00402e90(void)
 * body: 00402e90-00402f2c
 */

undefined2 FUN_00402e90(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_c;
  
  if (DAT_0040f548 != 0) {
    return 0;
  }
  iVar3 = DAT_0040f56c - DAT_0040f568;
  iVar2 = DAT_0040f568 * 2;
  FUN_00402520((undefined4 *)((int)DAT_0040f5c0 + DAT_0040f568 * 2),DAT_0040f5c0,iVar3 * 2);
  local_c = iVar2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),(undefined2 *)((int)DAT_0040f5c0 + iVar3 * 2),
               &local_c);
  uVar1 = local_c + iVar3 * 2;
  DAT_0040f568 = 1;
  DAT_0040f56c = (int)(uVar1 + (0x7fffffff < uVar1)) >> 1;
  return *(undefined2 *)DAT_0040f5c0;
}


