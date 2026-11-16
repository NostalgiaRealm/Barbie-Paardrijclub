
/* ==== FUN_007e2c25 @ 007e2c25 ==== 
 * signature: undefined __cdecl FUN_007e2c25(uint * param_1, uint * param_2, uint param_3)
 * body: 007e2c25-007e2f0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_007e2c25(uint *param_1,uint *param_2,uint param_3)

{
  code *pcVar1;
  DWORD DVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  uint *_Dest;
  undefined4 uStackY_358;
  uint uVar6;
  uint local_324 [65];
  uint local_220 [135];
  
  if ((DAT_00861558 == 1) || ((DAT_00861558 == 0 && (DAT_008088a4 == 1)))) {
    if ((_DAT_00808eac & 0x10c) == 0) {
      FUN_007e72a8((FILE *)&DAT_00808ea0,(int *)0x0,4,0);
    }
    FUN_007de19e((int *)&DAT_00808ea0,(byte *)s_Assertion_failed___s__file__s__l_008090e0);
    FUN_007e0c33((int *)&DAT_00808ea0);
  }
  else {
    FUN_007e4c00(local_220,(uint *)"Assertion failed!");
    FUN_007e4c10(local_220,(uint *)PTR_DAT_00809110);
    FUN_007e4c10(local_220,(uint *)"Program: ");
    DVar2 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_324,0x104);
    if (DVar2 == 0) {
      FUN_007e4c00(local_324,(uint *)"<program name unknown>");
    }
    _Dest = local_324;
    sVar3 = _strlen((char *)local_324);
    if (0x3c < sVar3 + 0xb) {
      sVar3 = _strlen((char *)local_324);
      _Dest = (uint *)((int)&uStackY_358 + sVar3 + 3);
      _strncpy((char *)_Dest,PTR_DAT_00809108,3);
    }
    FUN_007e4c10(local_220,_Dest);
    FUN_007e4c10(local_220,(uint *)PTR_DAT_0080910c);
    FUN_007e4c10(local_220,(uint *)s_File__00801f18);
    sVar3 = _strlen((char *)param_2);
    if (sVar3 + 8 < 0x3d) {
      FUN_007e4c10(local_220,param_2);
    }
    else {
      _strncat((char *)local_220,(char *)param_2,0x31);
      FUN_007e4c10(local_220,(uint *)PTR_DAT_00809108);
    }
    FUN_007e4c10(local_220,(uint *)PTR_DAT_0080910c);
    FUN_007e4c10(local_220,(uint *)s_Line__00801f0c);
    uVar6 = 10;
    sVar3 = _strlen((char *)local_220);
    FUN_007e74bb(param_3,(char *)((int)local_220 + sVar3),uVar6);
    FUN_007e4c10(local_220,(uint *)PTR_DAT_00809110);
    FUN_007e4c10(local_220,(uint *)"Expression: ");
    sVar3 = _strlen((char *)param_1);
    sVar4 = _strlen((char *)local_220);
    if (sVar3 + 0xb0 + sVar4 < 0x21d) {
      FUN_007e4c10(local_220,param_1);
    }
    else {
      sVar3 = _strlen((char *)local_220);
      _strncat((char *)local_220,(char *)param_1,0x169 - sVar3);
      FUN_007e4c10(local_220,(uint *)PTR_DAT_00809108);
    }
    FUN_007e4c10(local_220,(uint *)PTR_DAT_00809110);
    FUN_007e4c10(local_220,
                 (uint *)
                 "For information on how your program can cause an assertion\nfailure, see the Visual C++ documentation on asserts"
                );
    FUN_007e4c10(local_220,(uint *)PTR_DAT_00809110);
    FUN_007e4c10(local_220,(uint *)0x7f6ff0);
    uStackY_358 = 0x7e2ea7;
    iVar5 = FUN_007e60f9(local_220,"Microsoft Visual C++ Runtime Library",0x12012);
    if (iVar5 == 3) {
      FUN_007e7349(0x16);
                    /* WARNING: Subroutine does not return */
      __exit(3);
    }
    if (iVar5 == 4) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (iVar5 == 5) {
      return;
    }
  }
  FUN_007e45ca();
  return;
}


