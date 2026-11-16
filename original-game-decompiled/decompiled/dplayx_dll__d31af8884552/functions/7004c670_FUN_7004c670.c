
/* ==== FUN_7004c670 @ 7004c670 ==== 
 * signature: undefined4 __cdecl FUN_7004c670(int param_1)
 * body: 7004c670-7004c6bd
 */

undefined4 __cdecl FUN_7004c670(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar2 = (undefined4 *)FUN_70057b90(4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar2 = 0x484b;
  *puVar1 = puVar2;
  puVar1[1] = 4;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  return 0;
}


