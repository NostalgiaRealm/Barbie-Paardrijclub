
/* ==== FUN_58889e20 @ 58889e20 ==== 
 * signature: undefined4 __cdecl FUN_58889e20(int param_1)
 * body: 58889e20-58889eae
 */

undefined4 __cdecl FUN_58889e20(int param_1)

{
  undefined4 *puVar1;
  HMODULE hModule;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar2;
  DWORD DVar3;
  undefined4 uVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  hModule = (HMODULE)puVar1[1];
  hResInfo = FindResourceA(hModule,(LPCSTR)puVar1[2],(LPCSTR)puVar1[3]);
  if (hResInfo == (HRSRC)0x0) {
    return 9;
  }
  hResData = LoadResource(hModule,hResInfo);
  *puVar1 = hResData;
  if (hResData == (HGLOBAL)0x0) {
    return 0xb;
  }
  pvVar2 = LockResource(hResData);
  *(LPVOID *)(*(int *)(param_1 + 0x10) + 0x18) = pvVar2;
  DVar3 = SizeofResource(hModule,hResInfo);
  *(DWORD *)(*(int *)(param_1 + 0x10) + 0x14) = DVar3;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) == 0) {
    FreeResource((HGLOBAL)*puVar1);
    return 0xb;
  }
  uVar4 = FUN_5888a080(param_1);
  return uVar4;
}


