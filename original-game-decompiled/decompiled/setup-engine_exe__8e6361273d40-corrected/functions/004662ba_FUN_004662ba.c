
/* ==== FUN_004662ba @ 004662ba ==== 
 * signature: undefined __register FUN_004662ba(int * param_1, int * param_2)
 * body: 004662ba-004662bb
 */

void FUN_004662ba(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  undefined1 uStack_d;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_d = 0;
  piStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*piStack_8 + 0xc))(piStack_8,iVar3,&iStack_14);
      iVar2 = (**(code **)(*piStack_c + 0x48))(piStack_c,iStack_14);
      if (iVar2 != -1) {
        uStack_d = 1;
        break;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00466336;
  pcStack_28 = (code *)0x46632e;
  FUN_00403484(&iStack_14);
  return;
}


