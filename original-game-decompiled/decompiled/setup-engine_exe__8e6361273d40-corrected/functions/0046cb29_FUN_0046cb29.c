
/* ==== FUN_0046cb29 @ 0046cb29 ==== 
 * signature: undefined __register FUN_0046cb29(void)
 * body: 0046cb29-0046cb2b
 */

void FUN_0046cb29(void)

{
  LSTATUS LVar1;
  undefined2 auStack_14 [2];
  DWORD DStack_10;
  DWORD DStack_c;
  HKEY pHStack_8;
  
  LVar1 = RegOpenKeyExA((HKEY)&DAT_80000002,"System\\CurrentControlSet\\Control\\Windows",0,1,
                        &pHStack_8);
  if (LVar1 == 0) {
    DStack_c = 4;
    LVar1 = RegQueryValueExA(pHStack_8,"CSDVersion",(LPDWORD)0x0,&DStack_10,(LPBYTE)auStack_14,
                             &DStack_c);
    if (((LVar1 == 0) && (DStack_10 == 4)) && (DStack_c == 4)) {
      DAT_0047f154 = auStack_14[0];
    }
    RegCloseKey(pHStack_8);
  }
  return;
}


