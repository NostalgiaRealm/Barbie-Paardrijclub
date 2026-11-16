
/* ==== FUN_61002920 @ 61002920 ==== 
 * signature: undefined4 __stdcall FUN_61002920(int param_1, uint param_2)
 * body: 61002920-61002988
 */

undefined4 FUN_61002920(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = LocalAlloc(0,0xc);
  if (puVar2 != (uint *)0x0) {
    *(uint *)(param_1 + 0x1c) = param_2;
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    puVar2[1] = 0x23;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    puVar2[2] = param_2;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c080000;
    FUN_61006910((LPARAM)puVar2,0xc);
    return 0;
  }
  return 0x8007000e;
}


