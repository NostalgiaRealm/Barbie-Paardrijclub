
/* ==== FUN_beaf12e0 @ beaf12e0 ==== 
 * signature: undefined __fastcall FUN_beaf12e0(int param_1)
 * body: beaf12e0-beaf1317
 */

void __fastcall FUN_beaf12e0(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0x34);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_beaf2460((int)pvVar1);
    FUN_beaf1010(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_beb08f40(*(LPVOID *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


