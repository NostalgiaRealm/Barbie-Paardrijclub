
/* ==== FUN_54464b4d @ 54464b4d ==== 
 * signature: undefined __fastcall FUN_54464b4d(undefined4 param_1, int param_2)
 * body: 54464b4d-54464b52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54464b4d(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  DAT_54478064 = DAT_54478074;
  DAT_5447806c = DAT_5447807c;
  _DAT_54478074 =
       (double)(_DAT_5447821c * (_DAT_5447044c / _DAT_54478224) +
               (float)*(double *)(&DAT_54470458 + in_EAX * 8));
  _DAT_5447807c =
       (double)((_DAT_5447044c / _DAT_54478224) * _DAT_54478220 +
               (float)*(double *)(&DAT_54470458 + param_2 * 8));
  return;
}


