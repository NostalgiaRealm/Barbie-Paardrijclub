
/* ==== FUN_00409a50 @ 00409a50 ==== 
 * signature: undefined __register FUN_00409a50(void)
 * body: 00409a50-00409a8c
 */

void FUN_00409a50(void)

{
  bool bVar1;
  HRESULT HVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  HRESULT local_c;
  undefined1 local_8;
  
  HVar2 = CoInitialize((LPVOID)0x0);
  bVar1 = FUN_0040720c(HVar2);
  if (bVar1) {
    local_8 = 0;
    local_c = HVar2;
    uVar3 = FUN_004061f4(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (byte *)"CoInitialize failed (0x%.8x)",0,&local_c);
    FUN_00402e94(uVar3);
  }
  return;
}


