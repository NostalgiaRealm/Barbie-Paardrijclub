
/* ==== FUN_2002233c @ 2002233c ==== 
 * signature: undefined __fastcall FUN_2002233c(ushort param_1, ushort param_2)
 * body: 2002233c-2002233f
 */

void __fastcall FUN_2002233c(ushort param_1,ushort param_2)

{
  short sVar1;
  
  FUN_200106f0(DAT_2003e6d4,0x20);
  if (param_1 < param_2) {
    sVar1 = param_2 - param_1;
    do {
      FUN_200106f0(DAT_2003e6d4,0x2e);
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
  }
  FUN_200106a0(DAT_2003e6d4,s___2X___2X___2X____3u___3u___3u__2003a648);
  return;
}


