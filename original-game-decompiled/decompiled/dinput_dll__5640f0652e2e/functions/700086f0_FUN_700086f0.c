
/* ==== FUN_700086f0 @ 700086f0 ==== 
 * signature: undefined __stdcall FUN_700086f0(undefined4 * param_1)
 * body: 700086f0-7000882e
 */

void FUN_700086f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_EDI;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  CHAR *pCVar8;
  undefined4 local_1bc [2];
  CHAR local_1b4 [48];
  CHAR aCStack_184 [104];
  undefined1 auStack_11c [24];
  CHAR local_104 [260];
  
  pbVar3 = DirectInputData_70001000;
  GetModuleFileNameA(DAT_70010448,local_104,0x104);
  do {
    puVar1 = *(undefined4 **)pbVar3;
    wsprintfA(local_1b4,"CLSID\\{%08lX-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}",*puVar1,
              (uint)*(ushort *)(puVar1 + 1),(uint)*(ushort *)((int)puVar1 + 6),
              (uint)*(byte *)(puVar1 + 2),(uint)*(byte *)((int)puVar1 + 9),
              (uint)*(byte *)((int)puVar1 + 10),(uint)*(byte *)((int)puVar1 + 0xb),
              (uint)*(byte *)(puVar1 + 3),(uint)*(byte *)((int)puVar1 + 0xd),
              (uint)*(byte *)((int)puVar1 + 0xe),(uint)*(byte *)((int)puVar1 + 0xf));
    iVar2 = (*(code *)*param_1)(0x80000000,local_1b4,local_1bc);
    if (iVar2 == 0) {
      LoadStringA(DAT_70010448,*(UINT *)(pbVar3 + 8),aCStack_184,0x7f);
      pCVar8 = aCStack_184;
      uVar7 = 0;
      (*(code *)param_1[1])(local_1bc[0],0,pCVar8);
      puVar6 = &stack0xfffffe3c;
      iVar2 = (*(code *)*param_1)(unaff_EDI,"InProcServer32",puVar6);
      if (iVar2 == 0) {
        puVar5 = auStack_11c;
        uVar4 = 0;
        (*(code *)param_1[1])(pCVar8,0,puVar5);
        (*(code *)param_1[1])(puVar6,"ThreadingModel",DirectInputData_70008620);
        (*(code *)param_1[2])(uVar4,"InProcServer32",puVar5);
      }
      (*(code *)param_1[2])(0x80000000,&stack0xfffffe34,uVar7);
    }
    pbVar3 = pbVar3 + 0xc;
  } while (pbVar3 < DirectInputData_70001018);
  return;
}


