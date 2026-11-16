
/* ==== FUN_610026a0 @ 610026a0 ==== 
 * signature: undefined4 __stdcall FUN_610026a0(void * param_1, uint param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 610026a0-61002785
 */

undefined4 FUN_610026a0(void *param_1,uint param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = FUN_61001e90(param_1,param_2);
  if (uVar2 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(uint *)((int)param_1 + uVar2 * 0x9c + 0x70) != param_5) {
    return 0x88770096;
  }
  lstrcpynA((LPSTR)((int)param_1 + uVar2 * 0x9c + 0x24),param_3,0x14);
  lstrcpynA((LPSTR)((int)param_1 + uVar2 * 0x9c + 0x38),param_4,0x34);
  puVar3 = LocalAlloc(0,0x5c);
  if (puVar3 == (uint *)0x0) {
    return 0x8007000e;
  }
  uVar1 = *puVar3;
  *puVar3 = uVar1 & 0x3ffffff | 0x1c000000;
  puVar3[1] = 0xf;
  *puVar3 = uVar1 & 0x3ffff00 | 0x1c000000;
  puVar3[2] = param_5;
  uVar2 = *(uint *)((int)param_1 + uVar2 * 0x9c + 0x20);
  *puVar3 = uVar1 & 0x3ff0000 | 0x1c000000;
  puVar3[3] = uVar2;
  *puVar3 = 0x1c580000;
  lstrcpyA((LPSTR)(puVar3 + 0x11),param_3);
  lstrcpyA((LPSTR)(puVar3 + 4),param_4);
  FUN_61006910((LPARAM)puVar3,0x5c);
  return 0;
}


