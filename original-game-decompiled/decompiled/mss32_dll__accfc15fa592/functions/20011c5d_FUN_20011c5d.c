
/* ==== FUN_20011c5d @ 20011c5d ==== 
 * signature: undefined4 __stdcall FUN_20011c5d(int param_1)
 * body: 20011c5d-20011c5f
 */

undefined4 FUN_20011c5d(int param_1)

{
  if ((param_1 != 0) && (DAT_20034038 != 0)) {
    if (*(int *)(param_1 + 0x1e8) == 0) {
      FUN_20011130(&DAT_20036b64);
      DAT_2003d7c8 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          if (*(int *)(*(int *)(param_1 + 0x10) + 8 + DAT_2003d7c8 * 0x82c) == 4) {
            _AIL_stop_sequence_4(*(int *)(param_1 + 0x10) + DAT_2003d7c8 * 0x82c);
            *(undefined4 *)(*(int *)(param_1 + 0x10) + 8 + DAT_2003d7c8 * 0x82c) = 0x10;
          }
          DAT_2003d7c8 = DAT_2003d7c8 + 1;
        } while (DAT_2003d7c8 < *(int *)(param_1 + 0x14));
      }
      if ((*(int *)(param_1 + 0x1e4) != -2) &&
         (midiOutUnprepareHeader
                    (*(HMIDIOUT *)(param_1 + 0x1e0),*(LPMIDIHDR *)(param_1 + 0x1cc),0x40),
         *(int *)(param_1 + 0x1e4) != -2)) {
        midiOutReset(*(HMIDIOUT *)(param_1 + 0x1e0));
        midiOutClose(*(HMIDIOUT *)(param_1 + 0x1e0));
      }
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1e8) = 1;
      FUN_20011150(&DAT_20036b64);
      return 1;
    }
    return 1;
  }
  return 0;
}


