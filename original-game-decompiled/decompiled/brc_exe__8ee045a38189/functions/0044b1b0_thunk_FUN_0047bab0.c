
/* ==== thunk_FUN_0047bab0 @ 0044b1b0 ==== 
 * signature: undefined __fastcall thunk_FUN_0047bab0(int param_1)
 * body: 0044b1b0-0044b1b4
 * thunk to: FUN_0047bab0
 */

void __fastcall thunk_FUN_0047bab0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x14);
  while (sVar1 == 0) {
    FUN_0045c390();
    sVar1 = *(short *)(param_1 + 0x14);
  }
  return;
}


