
/* ==== FUN_004577b8 @ 004577b8 ==== 
 * signature: undefined __register FUN_004577b8(void)
 * body: 004577b8-004577f4
 */

void FUN_004577b8(void)

{
  bool bVar1;
  HRESULT HVar2;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  HRESULT local_c;
  undefined1 local_8;
  
  HVar2 = CoInitialize((LPVOID)0x0);
  bVar1 = FUN_0042ce1c(HVar2);
  if (bVar1) {
    local_8 = 0;
    local_c = HVar2;
    uVar3 = FUN_004092bc(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiKnownData_004577f5 + 0xb,0,&local_c);
    FUN_004031a0(uVar3);
  }
  return;
}


