
/* ==== TForm.message_65535 @ 00420e40 ==== 
 * signature: undefined __register TForm.message_65535(int * param_1, undefined4 param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00420e40-00420ea3
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_65535
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_65535 */

void TForm_message_65535(int *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                        undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_c;
  
  TWinControl_message_65535(param_1,param_2,param_3,param_4,param_5);
  iVar2 = FUN_00410cd0((int)param_1);
  if (-1 < iVar2 + -1) {
    local_c = 0;
    do {
      piVar3 = (int *)FUN_00410cac((int)param_1,local_c);
      cVar1 = FUN_00402c84(piVar3,extraout_EDX,extraout_ECX);
      if (cVar1 == '\0') {
        (*(code *)param_4)(param_5,piVar3);
      }
      local_c = local_c + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


