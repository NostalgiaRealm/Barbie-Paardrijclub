
/* ==== FUN_61001610 @ 61001610 ==== 
 * signature: undefined4 * __fastcall FUN_61001610(undefined4 * param_1)
 * body: 61001610-610016ed
 */

undefined4 * __fastcall FUN_61001610(undefined4 *param_1)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_61001000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[5] = pvVar1;
  param_1[6] = 1;
  param_1[7] = 1;
  puVar3 = param_1 + 8;
  for (iVar2 = 0x270; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  *(undefined1 *)(param_1 + 0x298) = 0;
  param_1[0x2b9] = 0xffffffff;
  param_1[0x2b8] = 0;
  puVar3 = param_1 + 0x2ba;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x2d9] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2da));
  puVar3 = param_1 + 0x2e0;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x2e0] = 0x1c;
  param_1[0x2e1] = 0;
  param_1[0x2e5] = 0;
  param_1[0x2e7] = 0;
  param_1[0x2e8] = 0;
  param_1[0x2e9] = 0;
  param_1[0x2ea] = 0;
  param_1[0x2eb] = 0;
  param_1[0x2ec] = 0;
  param_1[0x2e3] = 0x40;
  param_1[0x2e4] = 0x10;
  return param_1;
}


