
/* ==== FUN_00439950 @ 00439950 ==== 
 * signature: undefined __fastcall FUN_00439950(int param_1)
 * body: 00439950-004399bb
 */

void __fastcall FUN_00439950(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 8;
  pcVar2 = (char *)(param_1 + 0x4c6);
  do {
    FUN_0044c6c0(*(void **)(param_1 + 0x1b8),pcVar2 + -10,0);
    FUN_0044c6c0(*(void **)(param_1 + 0x1b8),pcVar2,0);
    FUN_0044c6c0(*(void **)(param_1 + 0x1b8),pcVar2 + 10,0);
    FUN_0044c6c0(*(void **)(param_1 + 0x1b8),pcVar2 + 0x14,0);
    FUN_0044c6c0(*(void **)(param_1 + 0x1b8),pcVar2 + 0x1e,0);
    pcVar2 = pcVar2 + 0x32;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


