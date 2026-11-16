
/* ==== FUN_0046132c @ 0046132c ==== 
 * signature: undefined __register FUN_0046132c(void)
 * body: 0046132c-00461705
 */

void FUN_0046132c(void)

{
  DWORD DVar1;
  LSTATUS LVar2;
  LPCSTR lpSubKey;
  LPDWORD pDVar3;
  DWORD *in_FS_OFFSET;
  LPSTR lpClass;
  DWORD dwOptions;
  REGSAM samDesired;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  HKEY *phkResult;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  DWORD *lpdwDisposition;
  DWORD DStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 local_34;
  undefined1 local_30;
  HKEY local_2c;
  undefined1 local_28;
  undefined *local_24;
  undefined *local_20;
  undefined4 *local_1c;
  DWORD local_18;
  HKEY local_14;
  HKEY local_10;
  int local_c;
  HKEY local_8;
  
  puStack_48 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  puVar11 = &stack0xfffffffc;
  local_24 = (undefined *)0x0;
  local_1c = (undefined4 *)0x0;
  local_c = 0;
  local_20 = (undefined *)0x0;
  pcStack_4c = thunk_FUN_004030e8;
  DStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_50;
  if (DAT_0047f145 == '\0') {
    local_8 = (HKEY)0x80000001;
  }
  else {
    local_8 = (HKEY)&DAT_80000002;
  }
  DVar1 = RegCreateKeyExA(local_8,(LPCSTR)DelphiKnownData_0046175c,0,(LPSTR)0x0,0,9,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_18);
  if (DVar1 != 0) {
    FUN_00461074(CONCAT31((int3)(DVar1 >> 8),1),(int)local_8,0x461798,DVar1);
  }
  local_14 = (HKEY)0x0;
  *in_FS_OFFSET = (DWORD)&stack0xffffffa0;
  if ((DAT_0047f145 != '\0') &&
     (LVar2 = RegOpenKeyExA((HKEY)0x80000001,(LPCSTR)DelphiKnownData_0046175c,0,9,&local_14),
     LVar2 == 0)) {
    FUN_004611dc(local_14);
    RegCloseKey(local_14);
  }
  local_14 = (HKEY)0x0;
  FUN_004611dc(local_10);
  FUN_00403644((int *)&local_1c,DAT_0047f168,(undefined4 *)(DelphiKnownData_0046175c + 0x78));
  FUN_00403644(&local_c,(undefined4 *)(DelphiKnownData_0046175c + 0x88),local_1c);
  lpdwDisposition = &local_18;
  phkResult = &local_14;
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  samDesired = 2;
  dwOptions = 0;
  lpClass = (LPSTR)0x0;
  DVar1 = 0;
  lpSubKey = FUN_004037bc((undefined *)local_1c);
  pDVar3 = (LPDWORD)RegCreateKeyExA(local_10,lpSubKey,DVar1,lpClass,dwOptions,samDesired,
                                    lpSecurityAttributes,phkResult,lpdwDisposition);
  if (pDVar3 != (LPDWORD)0x0) {
    local_14 = (HKEY)0x0;
    FUN_00461074(CONCAT31((int3)((uint)pDVar3 >> 8),1),(int)local_8,local_c,(DWORD)pDVar3);
    lpdwDisposition = pDVar3;
  }
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0xc0),DelphiKnownData_0046175c + 0xe4,
               (int)&stack0xfffffffc);
  if ((DAT_0047f087 & 4) == 0) {
    FUN_00403484((int *)&local_20);
  }
  else {
    FUN_00403518((int *)&local_20,DAT_0047f128);
  }
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0xec),local_20,(int)&stack0xfffffffc);
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x104),DAT_0047f12c,
               (int)&stack0xfffffffc);
  FUN_004560e0((int *)&local_24);
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x11c),local_24,(int)puVar4);
  if (DAT_0047f134 != (undefined4 *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x130),(undefined *)*DAT_0047f134,
                 (int)&stack0xfffffffc);
    FUN_00460dd4((int *)&local_24);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x148),local_24,(int)puVar5);
    FUN_00460de8((int *)&local_24);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x168),local_24,(int)puVar6);
  }
  if (DAT_0047f14d != '\0') {
    FUN_00460e98((int *)&local_24);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x18c),local_24,(int)puVar7);
    FUN_00460eac((int *)&local_24);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x1a8),local_24,(int)puVar8);
  }
  if ((DAT_0047f08b & 4) != 0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x1c8),DAT_0047f11c,
                 (int)&stack0xfffffffc);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x1e4),DAT_0047f120,
                 (int)&stack0xfffffffc);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x208),DAT_0047f124,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047efd4 == 0) {
    FUN_00403518((int *)&local_20,DAT_0047ef98);
  }
  else {
    FUN_00467f7c(DAT_0047efd4,(int *)&local_20);
  }
  FUN_004037fc((int)local_20,1,0x3f,(int *)&local_24);
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x228),local_24,(int)puVar9);
  if (DAT_0047efd8 != 0) {
    FUN_00467f7c(DAT_0047efd8,(int *)&local_24);
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x234),local_24,(int)puVar10);
  }
  FUN_0042d604(DAT_0047ef90,(int *)&local_24);
  FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x240),local_24,(int)puVar11);
  if (DAT_0047efb4 != (undefined *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x250),DAT_0047efb4,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047efa4 != (undefined *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x260),DAT_0047efa4,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047efa8 != (undefined *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x26c),DAT_0047efa8,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047efac != (undefined *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x27c),DAT_0047efac,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047efb0 != (undefined *)0x0) {
    FUN_00461194(local_14,(LPCSTR)(DelphiKnownData_0046175c + 0x288),DAT_0047efb0,
                 (int)&stack0xfffffffc);
  }
  if (DAT_0047f178 != 0) {
    local_34 = 0x4619fc;
    local_30 = 0xb;
    local_2c = local_14;
    local_28 = 0;
    FUN_004798b4(DAT_0047f178,DelphiKnownData_0046175c + 0x2b8,(int)&local_34,'\0',1);
  }
  *in_FS_OFFSET = (DWORD)lpdwDisposition;
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  RegCloseKey(local_10);
  return;
}


