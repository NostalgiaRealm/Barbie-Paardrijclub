
/* ==== FUN_beaf8440 @ beaf8440 ==== 
 * signature: int __stdcall FUN_beaf8440(void)
 * body: beaf8440-beaf84d9
 */

int FUN_beaf8440(void)

{
  int iVar1;
  int in_stack_00000004;
  short *in_stack_00000008;
  uchar local_60 [4];
  uint uStack_5c;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory(local_60,0x60);
  local_60[0] = '`';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  iVar1 = FUN_beaf9df0(*(UINT_PTR **)(in_stack_00000004 + 4),(int)local_60);
  if (iVar1 == 0) {
    if (*in_stack_00000008 != 1) {
      return -0x7787ff9c;
    }
    if (((((in_stack_00000008[1] == 1) && ((uStack_5c & 1) == 0)) ||
         ((in_stack_00000008[1] == 2 && ((uStack_5c & 2) == 0)))) ||
        ((in_stack_00000008[7] == 8 && ((uStack_5c & 4) == 0)))) ||
       ((in_stack_00000008[7] == 0x10 && ((uStack_5c & 8) == 0)))) {
      return -0x7787ff9c;
    }
    iVar1 = 0;
  }
  return iVar1;
}


