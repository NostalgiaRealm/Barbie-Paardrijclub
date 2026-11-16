
/* ==== FUN_0045e2a1 @ 0045e2a1 ==== 
 * signature: undefined __register FUN_0045e2a1(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045e2a1-0045e2a3
 */

void FUN_0045e2a1(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if ((char)param_1[0xba] == '\t') {
    piVar1 = (int *)param_1[0x6c];
  }
  else if ((char)param_1[0xba] == '\n') {
    piVar1 = (int *)param_1[0x6b];
  }
  else {
    piVar1 = (int *)FUN_00418960(param_1,0,CONCAT31((int3)((uint)param_3 >> 8),1),'\0','\x01');
    param_3 = extraout_ECX;
  }
  if (piVar1 == (int *)param_1[0x6d]) {
    uVar2 = FUN_00418624((int *)param_1[0x6c]);
    param_3 = extraout_ECX_00;
    if ((char)uVar2 != '\0') {
      piVar1 = (int *)param_1[0x6c];
    }
  }
  TForm_set_ActiveControl(param_1,piVar1,param_3);
  return;
}


