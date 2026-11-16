
/* ==== FUN_61003590 @ 61003590 ==== 
 * signature: undefined __thiscall FUN_61003590(void * this, uint * param_1)
 * body: 61003590-61003604
 */

void __thiscall FUN_61003590(void *this,uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    puVar2 = LocalAlloc(0,0x84);
    if (puVar2 != (uint *)0x0) {
      uVar1 = *puVar2;
      *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
      puVar2[1] = 0x10;
      *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
      *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
      *puVar2 = 0x1c800000;
      puVar4 = puVar2 + 2;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_1;
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_61006910((LPARAM)puVar2,0x84);
    }
  }
  return;
}


