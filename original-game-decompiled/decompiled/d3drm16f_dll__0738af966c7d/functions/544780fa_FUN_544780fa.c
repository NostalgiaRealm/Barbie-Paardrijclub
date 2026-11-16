
/* ==== FUN_544780fa @ 544780fa ==== 
 * signature: undefined __fastcall FUN_544780fa(undefined4 param_1, int param_2)
 * body: 544780fa-544780ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_544780fa(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  DAT_544a366c = DAT_544a367c;
  DAT_544a3674 = DAT_544a3684;
  _DAT_544a367c =
       (double)(_DAT_544a3758 * (_DAT_544993c4 / _DAT_544a3760) +
               (float)*(double *)(&DAT_544993d0 + in_EAX * 8));
  _DAT_544a3684 =
       (double)((_DAT_544993c4 / _DAT_544a3760) * _DAT_544a375c +
               (float)*(double *)(&DAT_544993d0 + param_2 * 8));
  return;
}


