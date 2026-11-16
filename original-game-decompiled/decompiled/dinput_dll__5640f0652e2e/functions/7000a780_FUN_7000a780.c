
/* ==== FUN_7000a780 @ 7000a780 ==== 
 * signature: longlong __fastcall FUN_7000a780(undefined4 param_1, uint param_2, uint param_3, int * param_4, int * param_5, uint param_6)
 * body: 7000a780-7000a80e
 */

longlong __fastcall
FUN_7000a780(undefined4 param_1,uint param_2,uint param_3,int *param_4,int *param_5,uint param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar5;
  
  fVar4 = (float10)*param_5;
  if (1 < param_3) {
    iVar3 = param_3 - 1;
    piVar2 = param_4;
    do {
      param_5 = param_5 + 1;
      fpatan((float10)*param_5,fVar4);
      lVar5 = FUN_7000a770();
      param_2 = (uint)((ulonglong)lVar5 >> 0x20);
      iVar1 = (int)lVar5;
      if (35999 < iVar1) {
        iVar1 = iVar1 + -36000;
      }
      *piVar2 = iVar1;
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
      fVar4 = SQRT(extraout_ST0 * extraout_ST0 + extraout_ST1 * extraout_ST1);
    } while (iVar3 != 0);
  }
  if ((param_6 & 0x20) != 0) {
    *param_4 = *param_4 + 9000;
  }
  return (ulonglong)param_2 << 0x20;
}


