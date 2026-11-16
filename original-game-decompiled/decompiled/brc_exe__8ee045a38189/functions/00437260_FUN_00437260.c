
/* ==== FUN_00437260 @ 00437260 ==== 
 * signature: int __fastcall FUN_00437260(int param_1)
 * body: 00437260-004372e5
 */

int __fastcall FUN_00437260(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x324);
  iVar2 = *(int *)(param_1 + 0x2d4);
  if (iVar1 == iVar2) {
    return *(int *)(*(int *)(iVar2 + 0xf0) + 0x374);
  }
  if (iVar1 == *(int *)(param_1 + 800)) {
    iVar1 = *(int *)(*(int *)(param_1 + 800) + 0xf0);
    return (*(int *)(*(int *)(iVar2 + 0xf0) + 0x374) - *(int *)(iVar1 + 0xc)) +
           *(int *)(iVar1 + 0x374);
  }
  iVar3 = *(int *)(param_1 + 0x400) * 3 + *(int *)(param_1 + 1000);
  iVar2 = *(int *)(param_1 + 0x2d8 + iVar3 * 4);
  if (iVar1 == iVar2) {
    iVar1 = *(int *)(iVar2 + 0xf0);
    return (*(int *)(&DAT_007f3e7c + iVar3 * 4) - *(int *)(iVar1 + 0xc)) + *(int *)(iVar1 + 0x374);
  }
  return 0;
}


