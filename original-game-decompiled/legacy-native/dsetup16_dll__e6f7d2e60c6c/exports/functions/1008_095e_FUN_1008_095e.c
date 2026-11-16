
/* ==== FUN_1008_095e @ 1008:095e ==== 
 * signature: undefined __cdecl16far FUN_1008_095e(void)
 * body: 1008:095e-1008:0a9b
 */

undefined2 __cdecl16far
FUN_1008_095e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  *(undefined4 *)(iVar4 + 0x23c) = 0;
  if ((param_4 & 0x2000) == 0) {
    iVar3 = FUN_1008_0194(iVar4,uVar5);
    if (iVar3 != 0) goto LAB_1008_09fa;
    in_DX = param_2;
    iVar3 = FUN_1008_0904(param_1 + 1,param_2);
    if (iVar3 == 0) {
      in_DX = uVar5;
      uVar2 = FUN_1008_0688(iVar4,uVar5,iVar4 + 6,uVar5);
      *(undefined2 *)(iVar4 + 0x23c) = uVar2;
      *(undefined2 *)(iVar4 + 0x23e) = in_DX;
    }
    if (*(long *)(iVar4 + 0x23c) != 0) goto LAB_1008_09fa;
    uVar2 = FUN_1008_08ba(iVar4,uVar5);
  }
  else {
    uVar2 = FUN_1008_0688(iVar4,uVar5,iVar4 + 6,uVar5);
  }
  *(undefined2 *)(iVar4 + 0x23c) = uVar2;
  *(undefined2 *)(iVar4 + 0x23e) = in_DX;
LAB_1008_09fa:
  if (*(long *)(iVar4 + 0x23c) != 0) {
    uVar2 = *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 0x12);
    GLOBALGETATOMNAME(unaff_CS,0x104,param_1 + 0xc4,param_2);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 0xe);
    uVar7 = param_2;
    LSTRCPY(0x1030,(int)uVar1,(int)((ulong)uVar1 >> 0x10),param_1 + 0x105);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x23c) + 10);
    uVar6 = param_2;
    LSTRCPY(0x1030,(int)uVar1,(int)((ulong)uVar1 >> 0x10),param_1 + 0x146);
    if ((param_4 & 0x2000) == 0) {
      iVar3 = FUN_1008_0904(param_1 + 0xc4,param_2,uVar6,uVar7,uVar2);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar4 + 0x23c) = 0;
      }
    }
  }
  if (*(long *)(iVar4 + 0x23c) != 0) {
    return 1;
  }
  return 0;
}


