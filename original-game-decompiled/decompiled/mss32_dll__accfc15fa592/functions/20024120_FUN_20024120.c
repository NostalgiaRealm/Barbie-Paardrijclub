
/* ==== FUN_20024120 @ 20024120 ==== 
 * signature: undefined __fastcall FUN_20024120(int param_1)
 * body: 20024120-2002418f
 */

void __fastcall FUN_20024120(int param_1)

{
  int local_100 [64];
  
  if (param_1 == -0x80000000) {
    FUN_2000b710((char *)local_100,s_Absolute_zero_2003bd08);
  }
  else {
    local_100[0] = param_1;
    FUN_200259a2(param_1);
    FUN_2000b710((char *)local_100,s___1f_ms_2003bd18);
  }
  FUN_200240a0((char *)local_100);
  return;
}


