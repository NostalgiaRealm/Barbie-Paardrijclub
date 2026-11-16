
/* ==== FUN_5002e7b0 @ 5002e7b0 ==== 
 * signature: int __cdecl FUN_5002e7b0(char * param_1, HMODULE param_2, HRSRC param_3, int param_4, int param_5, int param_6)
 * body: 5002e7b0-5002e97c
 */

int __cdecl
FUN_5002e7b0(char *param_1,HMODULE param_2,HRSRC param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  DWORD DVar4;
  CHAR local_204 [256];
  CHAR local_104 [260];
  
  if (param_3 == (HRSRC)0x0) {
    if (param_5 == 0) {
      puVar2 = (uint *)FUN_5002ec60(param_1,param_6);
      if (puVar2 == (uint *)0x0) {
        return 0;
      }
    }
    else {
      iVar1 = FUN_5002eef0(param_1,local_104);
      if (iVar1 < 0) {
        return 0;
      }
      puVar2 = (uint *)FUN_5002ec60(local_104,param_6);
      DeleteFileA(local_104);
    }
  }
  else {
    puVar2 = (uint *)FUN_5002ed80(param_3,param_2,param_4,param_6);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
  }
  iVar1 = FUN_5002e9b0(puVar2);
  if (iVar1 != 0) {
    if (param_6 == 1) {
      iVar1 = FUN_5002d450((int *)puVar2);
    }
    else {
      iVar1 = FUN_5002d5e0((int *)puVar2);
    }
    if (iVar1 == 0) {
      FUN_50010ea0(puVar2[7]);
      FUN_50010ea0(puVar2[0xe]);
      FUN_50010ea0((int)puVar2);
    }
    else {
      iVar3 = FUN_50035e30(iVar1,FUN_5002e980,puVar2);
      if (iVar3 != 0) {
        FUN_50010ea0(puVar2[7]);
        FUN_50010ea0(puVar2[0xe]);
        FUN_50010ea0((int)puVar2);
        FUN_50035f10(iVar1);
        iVar1 = 0;
      }
    }
    if (iVar1 != 0) {
      if (param_3 == (HRSRC)0x0) {
        lstrcpyA(local_204,param_1);
        FUN_50013e90(local_204,0x5c);
      }
      else {
        DVar4 = GetCurrentProcessId();
        wsprintfA(local_204,s_0x_08lx_0x_08lx_5004f918,param_3,DVar4);
      }
      FUN_500140a0(iVar1,local_204);
      return iVar1;
    }
    return 0;
  }
  FUN_50010ea0(puVar2[7]);
  FUN_50010ea0((int)puVar2);
  return 0;
}


