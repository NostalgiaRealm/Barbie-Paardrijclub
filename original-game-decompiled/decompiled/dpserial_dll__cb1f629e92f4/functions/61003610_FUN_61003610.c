
/* ==== FUN_61003610 @ 61003610 ==== 
 * signature: undefined __fastcall FUN_61003610(int param_1)
 * body: 61003610-61003690
 */

void __fastcall FUN_61003610(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint *puVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (DVar3 = GetTickCount(), DVar3 < iVar1 + 2000U)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar4 = LocalAlloc(0,0xc);
    if (puVar4 != (uint *)0x0) {
      uVar2 = *puVar4;
      *puVar4 = uVar2 & 0x3ffffff | 0x1c000000;
      puVar4[1] = 0xc;
      *puVar4 = uVar2 & 0x3ffff00 | 0x1c000000;
      *puVar4 = uVar2 & 0x3ff0000 | 0x1c000000;
      *puVar4 = 0x1c080000;
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x10) = DVar3;
      puVar4[2] = DVar3;
      FUN_61006910((LPARAM)puVar4,0xc);
    }
  }
  return;
}


