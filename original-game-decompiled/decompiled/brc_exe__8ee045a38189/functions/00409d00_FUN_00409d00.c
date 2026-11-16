
/* ==== FUN_00409d00 @ 00409d00 ==== 
 * signature: undefined __stdcall FUN_00409d00(void)
 * body: 00409d00-00409d22
 */

void FUN_00409d00(void)

{
  if ((DAT_00809a38 & 4) == 0) {
    DAT_00809a38 = DAT_00809a38 | 4;
    FUN_007dd9e0(DAT_00809a40);
  }
  return;
}


