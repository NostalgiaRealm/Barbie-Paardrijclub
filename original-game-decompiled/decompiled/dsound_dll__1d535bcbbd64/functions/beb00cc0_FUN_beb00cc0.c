
/* ==== FUN_beb00cc0 @ beb00cc0 ==== 
 * signature: undefined __thiscall FUN_beb00cc0(void * this, int param_1)
 * body: beb00cc0-beb00cff
 */

void __thiscall FUN_beb00cc0(void *this,int param_1)

{
  uint arg1;
  
  if ((*(uint *)(*(int *)((int)this + 4) + 0x10) & 1) == 0) {
    arg1 = param_1 << 2;
  }
  else {
    arg1 = param_1 * 2;
  }
  if ((int)*(uint *)((int)this + 0x14) < (int)arg1) {
    arg1 = *(uint *)((int)this + 0x14);
  }
  *(uchar **)((int)this + 0x18) = *(uchar **)((int)this + 0x10) + arg1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(*(uchar **)((int)this + 0x10),arg1);
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}


