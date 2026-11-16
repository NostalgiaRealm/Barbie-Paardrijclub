
/* ==== FUN_70007bc0 @ 70007bc0 ==== 
 * signature: byte * __stdcall FUN_70007bc0(undefined4 param_1, LPCSTR param_2)
 * body: 70007bc0-70007c8e
 */

byte * FUN_70007bc0(undefined4 param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  int iVar2;
  byte *pbVar3;
  
  pCVar1 = param_2;
  iVar2 = lstrlenA(param_2);
  if ((iVar2 == 0x26) && (*pCVar1 == '{')) {
    pbVar3 = FUN_70007b10((byte *)(pCVar1 + 1),&param_1,4,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,2,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,2,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0x2d);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0);
    pbVar3 = FUN_70007b10(pbVar3,&param_1,1,0x7d);
    return pbVar3;
  }
  return (byte *)0x0;
}


