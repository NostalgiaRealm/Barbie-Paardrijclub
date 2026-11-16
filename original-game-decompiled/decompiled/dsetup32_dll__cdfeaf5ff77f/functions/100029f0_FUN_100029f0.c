
/* ==== FUN_100029f0 @ 100029f0 ==== 
 * signature: undefined4 __stdcall FUN_100029f0(void)
 * body: 100029f0-10002a7a
 */

undefined4 FUN_100029f0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  
  ppuVar3 = &PTR_s_dxver_100080f8;
  while( true ) {
    DirectXSetupCallback(0,0,0,0,0);
    puVar4 = &DAT_100084ac;
    puVar1 = FUN_100012c0();
    wsprintfA(DAT_1000a264,s__s_s_s_100084a0,*ppuVar3,puVar1,puVar4);
    iVar2 = FUN_10003592();
    if (iVar2 == 0) {
      wsprintfA(DAT_1000a264,&DAT_100084b4,*ppuVar3,&DAT_100084ac);
      iVar2 = FUN_10003592();
    }
    if (iVar2 == 0) break;
    ppuVar3 = ppuVar3 + 1;
    if ((undefined **)((int)&PTR_s_dplaydx2_10008110 + 3) < ppuVar3) {
      return 1;
    }
  }
  return 0xfffffff9;
}


