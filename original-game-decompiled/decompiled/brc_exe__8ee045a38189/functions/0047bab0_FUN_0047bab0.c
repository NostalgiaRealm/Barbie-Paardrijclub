
/* ==== FUN_0047bab0 @ 0047bab0 ==== 
 * signature: undefined __fastcall FUN_0047bab0(int param_1)
 * body: 0047bab0-0047bac7
 */

void __fastcall FUN_0047bab0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x14);
  while (sVar1 == 0) {
    FUN_0045c390();
    sVar1 = *(short *)(param_1 + 0x14);
  }
  return;
}


