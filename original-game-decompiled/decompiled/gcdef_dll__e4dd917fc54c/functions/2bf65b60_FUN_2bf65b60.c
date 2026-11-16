
/* ==== FUN_2bf65b60 @ 2bf65b60 ==== 
 * signature: undefined __cdecl FUN_2bf65b60(int param_1, uint * param_2, uint * param_3)
 * body: 2bf65b60-2bf65bf7
 */

void __cdecl FUN_2bf65b60(int param_1,uint *param_2,uint *param_3)

{
  if ((*param_2 & 8) == 0) {
    if ((*param_2 & 0xc) == 0) {
      switch(*(undefined4 *)(param_1 + 0xa0)) {
      case 2:
        *param_3 = *param_3 | 0x40000;
        return;
      case 3:
        *param_3 = *param_3 | 0x80000;
        return;
      case 4:
        *param_3 = *param_3 | 0x400000;
        return;
      case 5:
        *param_3 = *param_3 | 0x800000;
      }
    }
  }
  else {
    switch(*(undefined4 *)(param_1 + 0xa0)) {
    case 3:
      *param_3 = *param_3 | 0x40000;
      return;
    case 4:
      *param_3 = *param_3 | 0x80000;
      return;
    case 5:
      *param_3 = *param_3 | 0x400000;
      return;
    case 6:
      *param_3 = *param_3 | 0x800000;
      return;
    }
  }
  return;
}


