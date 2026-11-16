
/* ==== FUN_0041ca60 @ 0041ca60 ==== 
 * signature: undefined __thiscall FUN_0041ca60(void * this, float param_1, float param_2)
 * body: 0041ca60-0041cab2
 */

void __thiscall FUN_0041ca60(void *this,float param_1,float param_2)

{
  DWORD DVar1;
  
  if (param_1 != *(float *)((int)this + 0x158)) {
    DVar1 = GetTickCount();
    *(DWORD *)((int)this + 0x114) = DVar1;
  }
  if (param_2 != *(float *)((int)this + 0x15c)) {
    DVar1 = GetTickCount();
    *(DWORD *)((int)this + 0x114) = DVar1;
  }
  *(float *)((int)this + 0x158) = param_1;
  *(float *)((int)this + 0x15c) = param_2;
  return;
}


