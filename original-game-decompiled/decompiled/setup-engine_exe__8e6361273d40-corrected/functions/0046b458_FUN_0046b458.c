
/* ==== FUN_0046b458 @ 0046b458 ==== 
 * signature: undefined __register FUN_0046b458(int * param_1, int * param_2, int * param_3)
 * body: 0046b458-0046b539
 */

void FUN_0046b458(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  HDC pHVar2;
  uint uVar3;
  int iVar4;
  char *lpString;
  int iVar5;
  tagSIZE *lpsz;
  tagTEXTMETRICA *lptm;
  tagSIZE local_60;
  tagTEXTMETRICA local_58;
  int iStack_20;
  int iStack_1c;
  
  FUN_0046b1d0((int *)param_1[0x11],DAT_0047f094,DAT_0047f0b8,0,(undefined4 *)0x0);
  lpsz = &local_60;
  iVar5 = 0x34;
  lpString = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
  piVar1 = (int *)FUN_0042149c((int)param_1);
  pHVar2 = (HDC)FUN_0041b52c(piVar1);
  GetTextExtentPointA(pHVar2,lpString,iVar5,lpsz);
  uVar3 = local_60.cx / 0x1a + 1;
  iVar5 = (int)uVar3 >> 1;
  if (iVar5 < 0) {
    iVar5 = iVar5 + (uint)((uVar3 & 1) != 0);
  }
  *param_2 = iVar5;
  lptm = &local_58;
  piVar1 = (int *)FUN_0042149c((int)param_1);
  pHVar2 = (HDC)FUN_0041b52c(piVar1);
  GetTextMetricsA(pHVar2,lptm);
  *param_3 = local_58.tmHeight;
  if ((*param_2 != 6) || (*param_3 != 0xd)) {
    FUN_0046b384((int)param_1,*param_2,6,0xd,*param_3);
    (**(code **)(*param_1 + 0x2c))(param_1,&local_58.tmItalic);
    iVar5 = MulDiv(iStack_20,*param_2,6);
    iVar4 = MulDiv(iStack_1c,*param_3,0xd);
    (**(code **)(*param_1 + 0x4c))
              (param_1,param_1[9],param_1[10],iVar4 + (param_1[0xc] - iStack_1c),
               iVar5 + (param_1[0xb] - iStack_20));
  }
  return;
}


