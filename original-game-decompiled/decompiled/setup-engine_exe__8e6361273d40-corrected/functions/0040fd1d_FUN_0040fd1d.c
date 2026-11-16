
/* ==== FUN_0040fd1d @ 0040fd1d ==== 
 * signature: undefined __register FUN_0040fd1d(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0040fd1d-0040fd1f
 */

void FUN_0040fd1d(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *pcStack_10;
  int iStack_c;
  int iStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  uVar3 = 0;
  pcStack_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = DAT_0047b230[2];
  iStack_c = param_2;
  iStack_8 = param_1;
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    pcStack_20 = (code *)&stack0xfffffffc;
    do {
      iVar2 = FUN_0040b954(DAT_0047b230,iVar5);
      if (iStack_8 == *(int *)(iVar2 + 4)) {
        cVar1 = (**(code **)(iVar2 + 0xc))(iStack_c,&pcStack_10);
        uVar3 = extraout_ECX_00;
        if (cVar1 != '\0') {
          FUN_0040f9c0(*(int *)(param_4 + -4),pcStack_10);
          goto LAB_0040fd97;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
      uVar3 = extraout_ECX;
    } while (iVar4 != 0);
  }
  FUN_0040fa5c(*(int *)(param_4 + -4),iStack_c,uVar3);
LAB_0040fd97:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040fdb4;
  pcStack_24 = (code *)0x40fdac;
  FUN_00403484((int *)&pcStack_10);
  return;
}


