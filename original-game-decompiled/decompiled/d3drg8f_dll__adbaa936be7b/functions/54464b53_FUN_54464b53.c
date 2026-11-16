
/* ==== FUN_54464b53 @ 54464b53 ==== 
 * signature: undefined __fastcall FUN_54464b53(undefined4 param_1, int param_2)
 * body: 54464b53-54464b9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54464b53(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 in_ST0;
  
  DAT_54478064 = DAT_54478074;
  DAT_5447806c = DAT_5447807c;
  _DAT_54478074 =
       (double)((float10)_DAT_5447821c * ((float10)_DAT_5447044c / in_ST0) +
               (float10)*(double *)(&DAT_54470458 + in_EAX * 8));
  _DAT_5447807c =
       (double)(((float10)_DAT_5447044c / in_ST0) * (float10)_DAT_54478220 +
               (float10)*(double *)(&DAT_54470458 + param_2 * 8));
  return;
}


