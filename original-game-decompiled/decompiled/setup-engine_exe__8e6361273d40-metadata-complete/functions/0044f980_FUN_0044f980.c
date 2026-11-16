
/* ==== FUN_0044f980 @ 0044f980 ==== 
 * signature: undefined __register FUN_0044f980(void)
 * body: 0044f980-0044f9ae
 */

void FUN_0044f980(void)

{
  bool bVar1;
  HRESULT HVar2;
  
  FUN_00404a98((undefined4 *)&DAT_0047b920);
  if (DAT_0047e5c0 != '\0') {
    HVar2 = CoInitialize((LPVOID)0x0);
    bVar1 = FUN_0042ce14(HVar2);
    if (bVar1) {
      DAT_0047e75c = 1;
      return;
    }
  }
  DAT_0047e75c = 0;
  return;
}


