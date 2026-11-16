
/* ==== FUN_2bf751be @ 2bf751be ==== 
 * signature: DWORD * __thiscall FUN_2bf751be(void * this, int param_1)
 * body: 2bf751be-2bf7520f
 */

DWORD * __thiscall FUN_2bf751be(void *this,int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x1c) = 4;
  *(undefined4 *)((int)this + 0xc) = 1;
  if (param_1 == 0) {
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    DVar1 = TlsAlloc();
    *(DWORD *)this = DVar1;
    if (DVar1 == 0xffffffff) {
      FUN_2bf6fcf2();
    }
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return this;
}


