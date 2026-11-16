
/* ==== FUN_54477e1b @ 54477e1b ==== 
 * signature: undefined __fastcall FUN_54477e1b(undefined4 param_1, int param_2)
 * body: 54477e1b-54477e67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54477e1b(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 in_ST0;
  
  DAT_544a266c = DAT_544a267c;
  DAT_544a2674 = DAT_544a2684;
  _DAT_544a267c =
       (double)((float10)_DAT_544a2758 * ((float10)_DAT_544983c4 / in_ST0) +
               (float10)*(double *)(&DAT_544983d0 + in_EAX * 8));
  _DAT_544a2684 =
       (double)(((float10)_DAT_544983c4 / in_ST0) * (float10)_DAT_544a275c +
               (float10)*(double *)(&DAT_544983d0 + param_2 * 8));
  return;
}


