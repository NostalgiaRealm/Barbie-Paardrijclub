
/* ==== FUN_54478100 @ 54478100 ==== 
 * signature: undefined __fastcall FUN_54478100(undefined4 param_1, int param_2)
 * body: 54478100-5447814c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54478100(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 in_ST0;
  
  DAT_544a366c = DAT_544a367c;
  DAT_544a3674 = DAT_544a3684;
  _DAT_544a367c =
       (double)((float10)_DAT_544a3758 * ((float10)_DAT_544993c4 / in_ST0) +
               (float10)*(double *)(&DAT_544993d0 + in_EAX * 8));
  _DAT_544a3684 =
       (double)(((float10)_DAT_544993c4 / in_ST0) * (float10)_DAT_544a375c +
               (float10)*(double *)(&DAT_544993d0 + param_2 * 8));
  return;
}


