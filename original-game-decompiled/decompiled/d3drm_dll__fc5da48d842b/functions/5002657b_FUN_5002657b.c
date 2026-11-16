
/* ==== FUN_5002657b @ 5002657b ==== 
 * signature: int __fastcall FUN_5002657b(uint param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 5002657b-5002682e
 */

int __fastcall
FUN_5002657b(uint param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 unaff_EBP;
  int *piVar6;
  int unaff_ESI;
  int *unaff_EDI;
  uint in_stack_00000060;
  int in_stack_0000007c;
  undefined4 *in_stack_00000080;
  undefined4 *puVar7;
  
  iVar5 = (int)(CONCAT44(param_2,in_stack_00000080[5]) % (ulonglong)param_1);
  if ((*(int *)(in_stack_0000007c + 0x284) == 0) && (*(int *)(in_stack_0000007c + 0x350) == 0)) {
    return 0;
  }
  piVar1 = (int *)(in_stack_0000007c + 0x110 + iVar5 * 4);
  for (iVar5 = *(int *)(in_stack_0000007c + 0x110 + iVar5 * 4);
      (iVar5 != 0 && (*(undefined4 **)(iVar5 + 0x24) != in_stack_00000080));
      iVar5 = *(int *)(iVar5 + 4)) {
  }
  if (iVar5 == 0) {
    uVar2 = *(undefined4 *)(in_stack_0000007c + 0x1ec);
    iVar3 = FUN_5002cce0(in_stack_00000080,in_stack_0000007c,&param_3);
    if (iVar3 != 0) {
      return 0;
    }
    puVar7 = &param_5;
    param_5 = 0x6c;
    (**(code **)(*param_3 + 0x58))(param_3);
    iVar3 = (**(code **)*unaff_EBX)(unaff_EBX,&DAT_5004b0d0,&stack0x00000000);
    if (iVar3 != 0) {
      FUN_500134b0(0x8876030f);
      return 0;
    }
    uVar4 = FUN_50010e20((int *)&stack0xffffffec,0x78);
    if (uVar4 != 0) {
      return 0;
    }
    puVar7[8] = in_stack_0000007c;
    puVar7[9] = in_stack_00000080;
    puVar7[0x11] = puVar7;
    puVar7[0x12] = 0;
    puVar7[0x13] = 0;
    if ((in_stack_00000060 & 0x4000) == 0) {
      puVar7[0x14] = 0;
    }
    else {
      puVar7[0x14] = 1;
    }
    puVar7[0x15] = 1;
    puVar7[0x16] = 0;
    puVar7[0x17] = unaff_EBP;
    puVar7[0x18] = unaff_EDI;
    puVar7[10] = 0;
    puVar7[3] = 0;
    puVar7[2] = 0;
    puVar7[5] = 0;
    puVar7[4] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[0xc] = puVar7[10];
    if (puVar7[0xc] != 0) {
      *(undefined4 **)puVar7[10] = puVar7 + 0xc;
    }
    piVar6 = (int *)(in_stack_0000007c + 0x158);
    puVar7[10] = puVar7 + 0xb;
    puVar7[0xb] = puVar7 + 10;
    puVar7[0xe] = *piVar6;
    if (puVar7[0xe] != 0) {
      *(undefined4 **)(*piVar6 + 8) = puVar7 + 0xe;
    }
    *piVar6 = (int)(puVar7 + 0xb);
    puVar7[0xd] = piVar6;
    puVar7[0x1a] = puVar7 + 0xb;
    puVar7[0x1b] = in_stack_00000080[0x2d];
    puVar7[0x1c] = in_stack_00000080[0x2e];
    puVar7[0x1d] = in_stack_00000080[0x2f];
    (**(code **)(*unaff_EDI + 0x10))(unaff_EDI,uVar2,puVar7 + 0x19);
    iVar3 = FUN_50035e30((int)in_stack_00000080,FUN_50026830,0);
    if (iVar3 != 0) {
      (**(code **)(*param_3 + 8))();
      (**(code **)(*param_3 + 8))(param_3);
      FUN_50010ea0(unaff_ESI);
      return 0;
    }
    iRam00000004 = *piVar1;
    if (iRam00000004 != 0) {
      *(undefined4 *)*piVar1 = 4;
    }
    *piVar1 = 0;
    piRam00000000 = piVar1;
  }
  return iVar5;
}


