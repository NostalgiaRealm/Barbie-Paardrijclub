
/* ==== FUN_70008b10 @ 70008b10 ==== 
 * signature: undefined4 __stdcall FUN_70008b10(int param_1, int * param_2)
 * body: 70008b10-70008b5e
 */

undefined4 FUN_70008b10(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = param_2;
  if ((((DAT_70010440 & 4) != 0) ||
      (uVar2 = FUN_70008880(0x10d,&param_1,4,param_2,0x18), (int)uVar2 < 0)) || (*piVar1 < 0)) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = param_1;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
  }
  return 0;
}


