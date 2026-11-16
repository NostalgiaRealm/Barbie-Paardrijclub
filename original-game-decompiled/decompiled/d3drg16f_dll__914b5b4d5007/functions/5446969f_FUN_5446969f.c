
/* ==== FUN_5446969f @ 5446969f ==== 
 * signature: undefined __fastcall FUN_5446969f(undefined4 param_1, int param_2)
 * body: 5446969f-544696eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5446969f(undefined4 param_1,int param_2)

{
  int in_EAX;
  float10 in_ST0;
  
  DAT_5447857c = DAT_5447858c;
  DAT_54478584 = DAT_54478594;
  _DAT_5447858c =
       (double)((float10)_DAT_54478714 * ((float10)_DAT_5447044c / in_ST0) +
               (float10)*(double *)(&DAT_54470458 + in_EAX * 8));
  _DAT_54478594 =
       (double)(((float10)_DAT_5447044c / in_ST0) * (float10)_DAT_54478718 +
               (float10)*(double *)(&DAT_54470458 + param_2 * 8));
  return;
}


