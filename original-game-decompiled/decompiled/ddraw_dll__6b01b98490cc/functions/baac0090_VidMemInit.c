
/* ==== VidMemInit @ baac0090 ==== 
 * signature: uint * __stdcall VidMemInit(uint param_1, uint param_2, int param_3)
 * body: baac0090-baac0122
 */

uint * VidMemInit(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint in_stack_00000010;
  int in_stack_00000014;
  
                    /* 0x20090  22  VidMemInit */
  puVar1 = (uint *)FUN_baac8b60(0xa0);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar1 = param_1;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)(puVar1 + 10),4);
  if ((*puVar1 & 1) == 0) {
    iVar2 = FUN_baac09c0((int)puVar1,param_2,param_3,in_stack_00000010,in_stack_00000014);
    if (iVar2 == 0) {
      FUN_baac8b80(puVar1);
      return (uint *)0x0;
    }
  }
  else {
    iVar2 = FUN_baac0130((int)puVar1,param_2,param_3);
    if (iVar2 == 0) {
      FUN_baac8b80(puVar1);
      return (uint *)0x0;
    }
  }
  return puVar1;
}


