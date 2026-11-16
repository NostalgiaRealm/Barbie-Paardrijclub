
/* ==== FUN_beaf2050 @ beaf2050 ==== 
 * signature: uint __thiscall FUN_beaf2050(void * this, int param_1)
 * body: beaf2050-beaf206b
 */

uint __thiscall FUN_beaf2050(void *this,int param_1)

{
  return (*(uint *)((int)this + 0x34) == *(uint *)(param_1 + 0x18)) - 1 & *(uint *)(param_1 + 0x18);
}


