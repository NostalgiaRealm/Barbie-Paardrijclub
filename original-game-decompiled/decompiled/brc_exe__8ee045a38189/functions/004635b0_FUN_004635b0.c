
/* ==== FUN_004635b0 @ 004635b0 ==== 
 * signature: undefined __stdcall FUN_004635b0(void)
 * body: 004635b0-00463600
 */

void FUN_004635b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0080a43c;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0080a43c = (undefined4 *)*puVar1;
    FUN_007dd9e0((LPVOID)puVar1[1]);
    FUN_007dd9e0(puVar1);
    puVar1 = DAT_0080a43c;
  }
  DAT_0080a43c = puVar1;
  DAT_0080a448 = 0;
  DAT_0080a444 = 0;
  DAT_0080a440 = 0;
  return;
}


