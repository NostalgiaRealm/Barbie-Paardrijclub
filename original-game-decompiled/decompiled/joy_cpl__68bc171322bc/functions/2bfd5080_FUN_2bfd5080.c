
/* ==== FUN_2bfd5080 @ 2bfd5080 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5080(int param_1, int param_2, int param_3)
 * body: 2bfd5080-2bfd50c5
 */

undefined4 FUN_2bfd5080(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  sVar1 = *(short *)(param_2 + 2);
  sVar2 = *(short *)(param_1 + 2);
  if (sVar1 == sVar2) {
    return 0;
  }
  if (param_3 == 0) {
    uVar3 = 0xffffffff;
    if (sVar2 < sVar1) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
    if (sVar2 < sVar1) {
      return 0xffffffff;
    }
  }
  return uVar3;
}


