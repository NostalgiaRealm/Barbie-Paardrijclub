
/* ==== FUN_10002335 @ 10002335 ==== 
 * signature: undefined __stdcall FUN_10002335(void)
 * body: 10002335-1000235d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002335(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100056a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_1000558c = 0;
  _DAT_1000559c = 0;
  DAT_100057a4 = 0;
  DAT_10005590 = 0;
  DAT_10005594 = 0;
  DAT_10005598 = 0;
  return;
}


