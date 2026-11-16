
/* ==== FUN_0042d598 @ 0042d598 ==== 
 * signature: undefined __thiscall FUN_0042d598(void * this, tagCREATESTRUCTA * param_1)
 * body: 0042d598-0042d5bc
 */

void __thiscall FUN_0042d598(void *this,tagCREATESTRUCTA *param_1)

{
  if ((DAT_00440104 != 0) && ((char)(*(uint *)((int)this + 100) >> 8) == -0x7e)) {
    *(uint *)((int)this + 100) = *(uint *)((int)this + 100) & 0xfffff07f;
  }
  FUN_0042ed9b(this,param_1);
  return;
}


