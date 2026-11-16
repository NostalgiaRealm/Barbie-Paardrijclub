
/* ==== FUN_2001b3cd @ 2001b3cd ==== 
 * signature: bool __fastcall FUN_2001b3cd(uint param_1, int param_2)
 * body: 2001b3cd-2001b3cf
 */

bool __fastcall FUN_2001b3cd(uint param_1,int param_2)

{
  return param_1 < (*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + param_2 + 8;
}


