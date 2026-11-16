
/* ==== FUN_2001b3d0 @ 2001b3d0 ==== 
 * signature: bool __fastcall FUN_2001b3d0(uint param_1, int param_2)
 * body: 2001b3d0-2001b3ea
 */

bool __fastcall FUN_2001b3d0(uint param_1,int param_2)

{
  return param_1 < (*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + param_2 + 8;
}


