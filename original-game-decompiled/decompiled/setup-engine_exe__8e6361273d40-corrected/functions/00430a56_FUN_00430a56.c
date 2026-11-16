
/* ==== FUN_00430a56 @ 00430a56 ==== 
 * signature: undefined __register FUN_00430a56(int * param_1, undefined4 param_2)
 * body: 00430a56-00430a57
 */

void FUN_00430a56(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1[0x41] + 0x48))((int *)param_1[0x41],param_2);
  TNotebook_set_PageIndex(param_1,iVar1);
  return;
}


