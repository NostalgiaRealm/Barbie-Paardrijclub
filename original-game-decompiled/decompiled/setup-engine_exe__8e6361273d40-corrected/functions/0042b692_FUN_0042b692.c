
/* ==== FUN_0042b692 @ 0042b692 ==== 
 * signature: undefined __register FUN_0042b692(int * param_1, undefined1 param_2)
 * body: 0042b692-0042b693
 */

void FUN_0042b692(int *param_1,undefined1 param_2)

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


