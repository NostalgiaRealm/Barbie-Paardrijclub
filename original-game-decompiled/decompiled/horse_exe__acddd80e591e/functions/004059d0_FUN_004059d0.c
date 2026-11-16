
/* ==== FUN_004059d0 @ 004059d0 ==== 
 * signature: undefined4 __cdecl FUN_004059d0(LPCSTR param_1)
 * body: 004059d0-00405a06
 */

undefined4 __cdecl FUN_004059d0(LPCSTR param_1)

{
  HANDLE pvVar1;
  undefined4 uVar2;
  uint local_118 [4];
  undefined4 local_108;
  
  pvVar1 = FUN_0040646a(param_1,local_118);
  uVar2 = 0;
  if (pvVar1 != (HANDLE)0xffffffff) {
    FUN_00406534(pvVar1);
    uVar2 = local_108;
  }
  return uVar2;
}


