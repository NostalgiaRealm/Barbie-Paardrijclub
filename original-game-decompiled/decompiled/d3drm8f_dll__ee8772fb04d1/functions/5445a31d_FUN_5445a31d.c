
/* ==== FUN_5445a31d @ 5445a31d ==== 
 * signature: undefined __fastcall FUN_5445a31d(undefined4 param_1, int param_2)
 * body: 5445a31d-5445a36f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5445a31d(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  DAT_5449f060 = DAT_5449f070;
  DAT_5449f068 = DAT_5449f078;
  _DAT_5449f070 =
       (double)(_DAT_5449f138 * (_DAT_544983c4 / _DAT_5449f140) +
               (float)*(double *)(&DAT_544983d0 + in_EAX * 8));
  _DAT_5449f078 =
       (double)((_DAT_544983c4 / _DAT_5449f140) * _DAT_5449f13c +
               (float)*(double *)(&DAT_544983d0 + param_2 * 8));
  return;
}


