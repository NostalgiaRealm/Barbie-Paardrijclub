
/* ==== DirectXSetupIsJapanNec @ 10002a60 ==== 
 * signature: undefined4 __stdcall DirectXSetupIsJapanNec(void)
 * body: 10002a60-10002a7a
 */

undefined4 DirectXSetupIsJapanNec(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
                    /* 0x2a60  7  DirectXSetupIsJapanNec */
  bVar1 = DirectXSetupIsJapan();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    bVar1 = FUN_10002ba0();
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      return 1;
    }
  }
  return 0;
}


