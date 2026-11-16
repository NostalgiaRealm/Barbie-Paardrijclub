
/* ==== FUN_54477e15 @ 54477e15 ==== 
 * signature: undefined __fastcall FUN_54477e15(undefined4 param_1, int param_2)
 * body: 54477e15-54477e1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54477e15(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  DAT_544a266c = DAT_544a267c;
  DAT_544a2674 = DAT_544a2684;
  _DAT_544a267c =
       (double)(_DAT_544a2758 * (_DAT_544983c4 / _DAT_544a2760) +
               (float)*(double *)(&DAT_544983d0 + in_EAX * 8));
  _DAT_544a2684 =
       (double)((_DAT_544983c4 / _DAT_544a2760) * _DAT_544a275c +
               (float)*(double *)(&DAT_544983d0 + param_2 * 8));
  return;
}


