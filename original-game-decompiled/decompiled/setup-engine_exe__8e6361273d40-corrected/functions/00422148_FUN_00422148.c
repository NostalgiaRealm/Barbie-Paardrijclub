
/* ==== FUN_00422148 @ 00422148 ==== 
 * signature: undefined __register FUN_00422148(int * param_1, byte param_2, undefined4 param_3)
 * body: 00422148-004221ab
 */

void FUN_00422148(int *param_1,byte param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  *(byte *)((int)param_1 + 0x115) = param_2;
  if ((int *)param_1[0x56] != (int *)0x0) {
    FUN_00415714((int *)param_1[0x56],0xb02b,(uint)param_2,0);
    param_3 = extraout_ECX;
  }
  if (param_2 != 0) {
    if ((param_1[0x42] == 0) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
      piVar1 = (int *)FUN_00418960(param_1,0,CONCAT31((int3)((uint)param_3 >> 8),1),'\0','\x01');
      TForm_set_ActiveControl(param_1,piVar1,extraout_ECX_00);
    }
    FUN_004221fc(param_1,'\x01');
    FUN_004220f8(param_1);
  }
  return;
}


