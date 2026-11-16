
/* ==== FUN_200116a0 @ 200116a0 ==== 
 * signature: undefined __fastcall FUN_200116a0(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 200116a0-2001172e
 */

void __fastcall FUN_200116a0(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint dwMsg;
  
  dwMsg = (param_3 & 0x7f) << 8 | (param_4 & 0x7f) << 0x10 | param_2 & 0xff;
  if (*(int *)(param_1 + 0x1e8) == 0) {
    if (*(int *)(param_1 + 0x1e4) != -2) {
      midiOutShortMsg(*(HMIDIOUT *)(param_1 + 0x1e0),dwMsg);
    }
    if ((DAT_2003ea54 != 0) &&
       ((((param_2 & 0xf0) == 0x80 || (((param_2 & 0xf0) == 0x90 && (param_4 == 0)))) &&
        (*(int *)(param_1 + 0x1e4) != -2)))) {
      midiOutShortMsg(*(HMIDIOUT *)(param_1 + 0x1e0),dwMsg);
    }
  }
  return;
}


