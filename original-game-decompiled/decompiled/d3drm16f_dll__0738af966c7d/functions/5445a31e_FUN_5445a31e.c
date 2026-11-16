
/* ==== FUN_5445a31e @ 5445a31e ==== 
 * signature: undefined __fastcall FUN_5445a31e(undefined4 param_1, int param_2)
 * body: 5445a31e-5445a370
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5445a31e(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  DAT_544a0060 = DAT_544a0070;
  DAT_544a0068 = DAT_544a0078;
  _DAT_544a0070 =
       (double)(_DAT_544a0138 * (_DAT_544993c4 / _DAT_544a0140) +
               (float)*(double *)(&DAT_544993d0 + in_EAX * 8));
  _DAT_544a0078 =
       (double)((_DAT_544993c4 / _DAT_544a0140) * _DAT_544a013c +
               (float)*(double *)(&DAT_544993d0 + param_2 * 8));
  return;
}


