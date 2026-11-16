
/* ==== FUN_004a2720 @ 004a2720 ==== 
 * signature: undefined __fastcall FUN_004a2720(int param_1)
 * body: 004a2720-004a287c
 */

/* WARNING: Removing unreachable block (ram,0x004a27f0) */
/* WARNING: Removing unreachable block (ram,0x004a2806) */
/* WARNING: Removing unreachable block (ram,0x004a273f) */
/* WARNING: Removing unreachable block (ram,0x004a2755) */
/* WARNING: Removing unreachable block (ram,0x004a277f) */
/* WARNING: Removing unreachable block (ram,0x004a2793) */
/* WARNING: Removing unreachable block (ram,0x004a283f) */
/* WARNING: Removing unreachable block (ram,0x004a285d) */

void __fastcall FUN_004a2720(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(int *)(param_1 + 0x28) =
       *(int *)(param_1 + 0x28) + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 4) * -0x10
  ;
  iVar3 = *(int *)(param_1 + 0x40);
  puVar2 = *(undefined4 **)(param_1 + 0x40);
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  for (puVar4 = puVar1; puVar4 != puVar2; puVar4 = puVar4 + 0x18) {
    (**(code **)*puVar4)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)(iVar3 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x60;
  *(int *)(param_1 + 0x4c) =
       *(int *)(param_1 + 0x4c) +
       ((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x14) * -0x14;
  *(int *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 4) * -0x10
  ;
  return;
}


