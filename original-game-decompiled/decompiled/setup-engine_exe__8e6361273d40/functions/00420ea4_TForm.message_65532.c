
/* ==== TForm.message_65532 @ 00420ea4 ==== 
 * signature: undefined __register TForm.message_65532(int param_1, int * param_2, int param_3)
 * body: 00420ea4-00420f34
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_65532
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_65532 */

void TForm_message_65532(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int local_14;
  
  uVar2 = FUN_00402c24(param_2,0x413360);
  if ((char)uVar2 == '\0') {
    iVar3 = FUN_00416720(param_1);
    local_14 = -1;
    iVar4 = FUN_00410cd0(param_1);
    if (-1 < iVar4 + -1) {
      iVar6 = 0;
      do {
        piVar5 = (int *)FUN_00410cac(param_1,iVar6);
        cVar1 = FUN_00402c84(piVar5,extraout_EDX,extraout_ECX);
        if ((cVar1 == '\0') && (local_14 = local_14 + 1, local_14 == param_3 - iVar3)) {
          FUN_00410ce0((int)param_2,iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else {
    TWinControl_message_65532(param_1,param_2,param_3);
  }
  return;
}


