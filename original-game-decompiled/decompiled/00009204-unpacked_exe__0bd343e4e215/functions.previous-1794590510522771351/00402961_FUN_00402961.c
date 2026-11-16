
/* ==== FUN_00402961 @ 00402961 ==== 
 * signature: undefined __register FUN_00402961(int param_1)
 * body: 00402961-00402963
 */

void FUN_00402961(int param_1)

{
  uint uVar1;
  ushort unaff_BX;
  ushort *puVar2;
  bool bVar3;
  
  do {
    puVar2 = *(ushort **)(param_1 + -0x20);
    if (puVar2 != (ushort *)0x0) {
      uVar1 = (uint)*puVar2;
      bVar3 = puVar2 + 1 == (ushort *)0x0;
      puVar2 = puVar2 + 1;
      do {
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        bVar3 = unaff_BX == *puVar2;
        puVar2 = puVar2 + 1;
      } while (!bVar3);
      if (bVar3) {
        return;
      }
    }
    param_1 = *(int *)(param_1 + -0x14);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}


