
/* ==== FUN_70051c80 @ 70051c80 ==== 
 * signature: undefined4 __cdecl FUN_70051c80(int param_1, int param_2)
 * body: 70051c80-70051ce1
 */

undefined4 __cdecl FUN_70051c80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_70057b90(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar2 = (undefined4 *)FUN_70057b90(4);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  *puVar2 = 0x31;
  puVar1[3] = *(undefined4 *)(param_2 + 8);
  *puVar1 = puVar2;
  puVar1[1] = 4;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  puVar1[4] = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  return 0;
}


