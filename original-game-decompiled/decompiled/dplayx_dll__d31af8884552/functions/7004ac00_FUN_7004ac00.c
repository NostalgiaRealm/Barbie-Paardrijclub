
/* ==== FUN_7004ac00 @ 7004ac00 ==== 
 * signature: undefined4 __cdecl FUN_7004ac00(int param_1, int param_2)
 * body: 7004ac00-7004ac65
 */

undefined4 __cdecl FUN_7004ac00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  bVar5 = false;
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar2 != 0) {
    if (bVar5) goto LAB_7004ac4f;
    bVar5 = *(int *)(param_2 + 8) != *(int *)(iVar2 + 8);
    iVar3 = iVar2;
    if (bVar5) {
      iVar3 = *(int *)(iVar2 + 0x50);
      iVar4 = iVar2;
    }
    bVar5 = !bVar5;
    iVar2 = iVar3;
  }
  if (!bVar5) {
    LeaveCriticalSection(DAT_70067d18);
    return 0x80070057;
  }
LAB_7004ac4f:
  uVar1 = *(undefined4 *)(iVar2 + 0x50);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    return uVar1;
  }
  *(undefined4 *)(iVar4 + 0x50) = uVar1;
  return uVar1;
}


