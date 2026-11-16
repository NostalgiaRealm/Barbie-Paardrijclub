
/* ==== FUN_beaf1e80 @ beaf1e80 ==== 
 * signature: int __fastcall FUN_beaf1e80(int param_1)
 * body: beaf1e80-beaf1f0a
 */

int __fastcall FUN_beaf1e80(int param_1)

{
  int *piVar1;
  int iVar2;
  uint arg1;
  uchar *arg0;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  piVar1 = *(int **)(param_1 + 4);
  arg0 = (uchar *)0x0;
  arg1 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x2c))
                    (local_4,local_8,0,0,0,piVar1[1] << (*(byte *)(piVar1 + 6) & 0x1f));
  if (iVar2 == 0) {
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0) {
      RtlFillMemory(arg0,arg1,0x80);
    }
    else {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
      RtlZeroMemory(arg0,arg1);
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x30))(arg0,arg1,0,0);
    (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  }
  return iVar2;
}


