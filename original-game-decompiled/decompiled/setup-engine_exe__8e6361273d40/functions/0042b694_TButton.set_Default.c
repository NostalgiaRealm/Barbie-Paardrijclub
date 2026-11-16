
/* ==== TButton.set_Default @ 0042b694 ==== 
 * signature: undefined __register TButton.set_Default(int * param_1, undefined1 param_2)
 * body: 0042b694-0042b6c3
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.set_Default
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.set_Default */

void TButton_set_Default(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x40) = param_2;
  bVar1 = FUN_0041884c((int)param_1);
  if (bVar1) {
    piVar2 = FUN_0041fa44(param_1);
    FUN_00415714(piVar2,0xb007,0,piVar2[0x42]);
  }
  return;
}


