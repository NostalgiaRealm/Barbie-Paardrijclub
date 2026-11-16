
/* ==== FUN_1028_038e @ 1028:038e ==== 
 * signature: undefined __cdecl16far FUN_1028_038e(void)
 * body: 1028:038e-1028:03f8;1028:03fa-1028:03ff
 */

int __cdecl16far FUN_1028_038e(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0;
  uVar1 = CREATECOMPATIBLEDC();
  uVar5 = uVar1;
  iVar2 = SELECTOBJECT(0x1070,param_1);
  DELETEDC(0x1070,uVar1,uVar5,uVar6);
  if ((iVar2 == 0) && (DAT_1060_08e0 != (int *)0x0)) {
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = *DAT_1060_08e0;
    while (iVar2 != 0) {
      if ((*(int *)((int)DAT_1060_08e0 + iVar3 + 2) == 7) &&
         (iVar2 = FUN_1028_02da(*(undefined2 *)((int)DAT_1060_08e0 + iVar3)), iVar2 == param_1)) {
        return DAT_1060_08e0[iVar4 * 2];
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
      iVar2 = *(int *)(iVar3 + (int)DAT_1060_08e0);
    }
  }
  return 0;
}


