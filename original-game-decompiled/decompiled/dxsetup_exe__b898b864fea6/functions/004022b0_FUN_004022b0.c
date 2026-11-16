
/* ==== FUN_004022b0 @ 004022b0 ==== 
 * signature: undefined4 __cdecl FUN_004022b0(PHKEY param_1)
 * body: 004022b0-004023b0
 */

undefined4 __cdecl FUN_004022b0(PHKEY param_1)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 uVar3;
  BYTE local_211;
  DWORD local_210;
  DWORD local_20c;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar3 = 1;
  iVar1 = LoadStringA(DAT_00407028,0xd5,local_104,0x104);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd6,local_208,0x104);
  if (iVar1 == 0) {
    return 1;
  }
  LVar2 = RegOpenKeyExA((HKEY)0x80000002,local_208,0,0xf003f,param_1);
  if (LVar2 != 0) {
    return 1;
  }
  local_210 = 1;
  LVar2 = RegQueryValueExA(*param_1,local_104,(LPDWORD)0x0,&local_20c,&local_211,&local_210);
  if (LVar2 != 0) {
    return 1;
  }
  if (((local_20c == 3) && (local_210 == 1)) && (local_211 == '\x01')) {
    uVar3 = 0;
  }
  return uVar3;
}


