
/* ==== FUN_2bfdb600 @ 2bfdb600 ==== 
 * signature: int __cdecl FUN_2bfdb600(wint_t * param_1, wint_t * param_2)
 * body: 2bfdb600-2bfdb6a7
 */

int __cdecl FUN_2bfdb600(wint_t *param_1,wint_t *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (DAT_2bfe7b18 == 0) {
    do {
      uVar1 = *param_1;
      if ((uVar1 < 0x5b) && (0x40 < uVar1)) {
        uVar1 = uVar1 + 0x20;
      }
      uVar2 = *param_2;
      if ((uVar2 < 0x5b) && (0x40 < uVar2)) {
        uVar2 = uVar2 + 0x20;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while ((uVar1 != 0) && (uVar2 == uVar1));
  }
  else {
    __lock(0x15);
    do {
      uVar1 = FID_conflict___towlower_lk(*param_1);
      uVar2 = FID_conflict___towlower_lk(*param_2);
      if (uVar1 == 0) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (uVar2 == uVar1);
    FUN_2bfd9740(0x15);
  }
  return (uint)uVar1 - (uint)uVar2;
}


