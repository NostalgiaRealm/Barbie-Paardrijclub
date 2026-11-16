
/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined4 * __fastcall FUN_10001170(undefined4 * param_1)
 * body: 10001170-10001357
 */

undefined4 * __fastcall FUN_10001170(undefined4 *param_1)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_10001000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[4] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[5] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[6] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[7] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[8] = pvVar1;
  param_1[9] = 1;
  param_1[10] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = param_1 + 0x10;
  for (iVar2 = 0x1c00; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c10] = 0xffffffff;
  puVar3 = param_1 + 0x1c11;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c30] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c31));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c37));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c3d));
  puVar3 = param_1 + 0x1c43;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c43] = 0x1c;
  param_1[0x1c44] = 0;
  param_1[0x1c4a] = 0;
  param_1[0x1c4b] = 0;
  param_1[0x1c4c] = 0;
  param_1[0x1c4d] = 0;
  param_1[0x1c4e] = 0;
  param_1[0x1c4f] = 0;
  *(undefined1 *)(param_1 + 0x1c50) = 0;
  param_1[0x1c60] = 0;
  param_1[0x1c61] = 0;
  param_1[0x1c62] = 0;
  param_1[0x1c46] = 0x40;
  *(undefined2 *)(param_1 + 0x1c63) = 0;
  param_1[0x1c64] = 0;
  *(undefined2 *)((int)param_1 + 0x718e) = 0;
  param_1[0x1c65] = 0;
  param_1[0x1c66] = 0;
  param_1[0x1c67] = 0;
  param_1[0x1c6c] = 0;
  param_1[0x1c6b] = 0;
  param_1[0x1c6d] = 0;
  param_1[0x1c47] = 0x100;
  param_1[0x1c48] = 100000;
  param_1[0x1c68] = 0xffffffff;
  param_1[0x1c6a] = 0xffffffff;
  param_1[0x1c69] = 0xffffffff;
  param_1[0x1c6e] = 0;
  param_1[0x1c6f] = 0;
  param_1[0x1c70] = 0;
  param_1[0x1c71] = 0;
  param_1[0x1c72] = 0;
  param_1[0x1c73] = 0;
  param_1[0x1c74] = 0;
  param_1[0x1c75] = 0;
  param_1[0x1c76] = 0;
  *(undefined2 *)(param_1 + 0x1c77) = 1;
  param_1[0x1c78] = 0;
  *(undefined2 *)((int)param_1 + 0x71de) = 0;
  param_1[0x1c79] = 0;
  param_1[0x1c7a] = 1;
  puVar3 = param_1 + 0x1c7b;
  for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  puVar3 = (undefined4 *)((int)param_1 + 0x7282);
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


