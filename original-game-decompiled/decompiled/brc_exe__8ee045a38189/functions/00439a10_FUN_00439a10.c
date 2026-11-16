
/* ==== FUN_00439a10 @ 00439a10 ==== 
 * signature: undefined __fastcall FUN_00439a10(int param_1)
 * body: 00439a10-00439a69
 */

void __fastcall FUN_00439a10(int param_1)

{
  char *pcVar1;
  
  if (*(short *)(param_1 + 0x3b8) == 0) {
    pcVar1 = (char *)(param_1 + 0x4bc +
                     (*(int *)(param_1 + 0x400) * 5 + *(int *)(param_1 + 0x3b4)) * 10);
    if (pcVar1 != (char *)0x0) {
      FUN_0044c2a0(*(void **)(param_1 + 0x1b8),pcVar1,-1,0,0,0,0,0x70,0xffff,0,0);
    }
    *(undefined2 *)(param_1 + 0x3b8) = 1;
  }
  return;
}


