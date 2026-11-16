
/* ==== FUN_00421e54 @ 00421e54 ==== 
 * signature: undefined __register FUN_00421e54(int * param_1, int param_2, char param_3)
 * body: 00421e54-00421e98
 */

void FUN_00421e54(int *param_1,int param_2,char param_3)

{
  bool bVar1;
  undefined4 extraout_ECX;
  
  if (param_3 != '\0') {
    bVar1 = thunk_FUN_00416529(param_2,param_1[0x43]);
    if (bVar1) {
      param_1[0x43] = *(int *)(param_2 + 0x20);
    }
  }
  bVar1 = thunk_FUN_00416529(param_2,param_1[0x42]);
  if (bVar1) {
    TForm_set_ActiveControl(param_1,(int *)0x0,extraout_ECX);
  }
  return;
}


