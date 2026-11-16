
/* ==== FUN_52222c50 @ 52222c50 ==== 
 * signature: undefined4 __stdcall FUN_52222c50(int param_1, int param_2)
 * body: 52222c50-52222ce0
 */

undefined4 FUN_52222c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  *(float *)(iVar1 + 0x188) = (float)*(uint *)(param_2 + 0xc);
  *(float *)(iVar1 + 400) = (float)*(uint *)(param_2 + 0x10);
  *(float *)(iVar1 + 0x18c) = (float)(uint)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc));
  *(float *)(iVar1 + 0x194) = (float)(uint)(*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x10));
  puVar3 = (undefined4 *)(param_2 + 8);
  puVar4 = (undefined4 *)(iVar1 + 0x198);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  return 1;
}


