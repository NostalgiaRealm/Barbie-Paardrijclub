
/* ==== FUN_50014300 @ 50014300 ==== 
 * signature: undefined __cdecl FUN_50014300(int * param_1)
 * body: 50014300-50014354
 */

void __cdecl FUN_50014300(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1[4] == 0) {
    piVar3 = (int *)*param_1;
    if (piVar3 != (int *)0x0) {
      FUN_50014300(piVar3);
      uVar1 = param_1[3];
      for (piVar2 = param_1; piVar2 < (int *)((uVar1 & 0xfffffffc) + (int)param_1);
          piVar2 = piVar2 + 1) {
        if ((code *)*piVar2 == _abort) {
          *piVar2 = *piVar3;
        }
        piVar3 = piVar3 + 1;
      }
    }
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])();
    }
    param_1[4] = 1;
  }
  return;
}


