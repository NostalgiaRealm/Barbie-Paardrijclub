
/* ==== FUN_00411090 @ 00411090 ==== 
 * signature: undefined __thiscall FUN_00411090(void * this, int param_1)
 * body: 00411090-004110d6
 */

void __thiscall FUN_00411090(void *this,int param_1)

{
  if (*(int *)(param_1 + 8) != 1) {
    FUN_004476e0(s_credits_00801764,(byte *)s_nextPage_00801774,0,0x3ff00000);
    FUN_0041c260(this,param_1);
    return;
  }
  FUN_004476e0(s_credits_00801764,&DAT_00801780,0,0x3ff00000);
  return;
}


