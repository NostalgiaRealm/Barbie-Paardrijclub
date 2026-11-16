
/* ==== FUN_00421e9c @ 00421e9c ==== 
 * signature: undefined __register FUN_00421e9c(int * param_1, int * param_2, undefined4 param_3)
 * body: 00421e9c-00421eba
 */

void FUN_00421e9c(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x115);
  TForm_set_ActiveControl(param_1,param_2,param_3);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


