
/* ==== FUN_00411030 @ 00411030 ==== 
 * signature: undefined __thiscall FUN_00411030(void * this, int param_1)
 * body: 00411030-00411081
 */

void __thiscall FUN_00411030(void *this,int param_1)

{
  FUN_0041c290(this,param_1);
  if (*(int *)(param_1 + 8) == *(int *)(*(int *)((int)this + 0x1c4) + 0xac)) {
    FUN_004476e0(s_credits_00801764,&DAT_00801780,0,0x3ff00000);
    return;
  }
  FUN_004476e0(s_credits_00801764,(byte *)s_nextPage_00801774,0,0x3ff00000);
  return;
}


