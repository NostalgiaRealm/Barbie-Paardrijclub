
/* ==== FUN_500346b0 @ 500346b0 ==== 
 * signature: undefined4 __cdecl FUN_500346b0(int param_1, undefined4 * param_2)
 * body: 500346b0-50034753
 */

undefined4 __cdecl FUN_500346b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == *(int *)(iVar1 + 8))) {
      uVar2 = FUN_50010e20((int *)&local_4,0xffc);
      if (uVar2 != 0) {
        return DAT_50051afc;
      }
      local_4[1] = local_4 + 3;
      local_4[2] = local_4 + 0x3ff;
      *local_4 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 0x10) = local_4;
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 4) = puVar3 + 6;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *puVar3;
  }
  *puVar3 = &PTR_LOOP_5004fb58;
  puVar3[1] = &PTR_LOOP_5004fb58;
  puVar3[2] = &PTR_LOOP_5004fb58;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *param_2 = puVar3;
  return 0;
}


