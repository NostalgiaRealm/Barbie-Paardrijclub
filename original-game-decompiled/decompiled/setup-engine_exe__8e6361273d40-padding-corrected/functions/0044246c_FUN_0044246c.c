
/* ==== FUN_0044246c @ 0044246c ==== 
 * signature: undefined __register FUN_0044246c(int * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0044246c-00442563;004425cc-004427c9;00442818-0044292d
 */

void FUN_0044246c(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 *local_24;
  undefined4 local_20 [2];
  uint local_18;
  float10 *local_14;
  int local_10;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_40 = &stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_44 = thunk_FUN_00402ef4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_8 = param_1;
  if (*(int *)(param_2 + 0xc) == 0) {
    puStack_40 = &stack0xfffffffc;
    puStack_34 = &stack0xfffffffc;
    piVar1 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
    FUN_00441570(piVar1,0,(int *)&local_14);
    if ((local_14 == (float10 *)0x0) || (*(char *)(local_10 + 0xc) != '\x19')) {
      *in_FS_OFFSET = uStack_48;
      FUN_004429b0();
      return;
    }
    piVar1 = *(int **)local_14;
    if (piVar1 == (int *)0x0) {
      FUN_00434a3c(local_8,CONCAT31((int3)((uint)local_10 >> 8),0x11));
      *in_FS_OFFSET = uStack_48;
      FUN_004429b0();
      return;
    }
    piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar2,0,(int *)&local_14);
    if ((*(char *)**(undefined4 **)(param_2 + 8) == '\b') &&
       ((*(char *)(local_10 + 0xc) == '\x05' || (*(char *)(local_10 + 0xc) == '\x15')))) {
      FUN_00441408((int)local_8,(int)*(float *)local_14,local_20);
      FUN_0040a5c0(piVar1,*(int *)(param_2 + 8),local_20);
    }
    else {
      switch(*(undefined1 *)(local_10 + 0xc)) {
      default:
        *in_FS_OFFSET = uStack_48;
        FUN_004429b0();
        return;
      case 1:
      case 0x12:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(uint)*(byte *)local_14);
        break;
      case 2:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(int)*(char *)local_14);
        break;
      case 3:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(uint)*(ushort *)local_14);
        break;
      case 4:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(int)*(short *)local_14);
        break;
      case 5:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(int)*(float *)local_14);
        break;
      case 6:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(int)*(float *)local_14);
        break;
      case 7:
        FUN_0040a4e8(piVar1,*(int **)(param_2 + 8));
        break;
      case 8:
        FUN_0040a4e8(piVar1,*(int **)(param_2 + 8));
        break;
      case 9:
        FUN_0040a4e8(piVar1,*(int **)(param_2 + 8));
        break;
      case 10:
        FUN_0040a440(piVar1,*(int **)(param_2 + 8),*(undefined4 **)local_14);
        break;
      case 0xe:
        FUN_004035b0((int *)&local_24,*(char **)local_14);
        FUN_0040a440(piVar1,*(int **)(param_2 + 8),local_24);
        break;
      case 0x17:
        local_18 = 0;
        FUN_00402780((undefined4 *)local_14,&local_18,*(uint *)(local_10 + 0x1c));
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),local_18);
        break;
      case 0x19:
        FUN_0040a284(piVar1,*(undefined4 **)(param_2 + 8),(int)*(float *)local_14);
      }
    }
  }
  else {
    piVar1 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    FUN_00441570(piVar1,0,(int *)&local_14);
    if ((local_14 == (float10 *)0x0) || (*(char *)(local_10 + 0xc) != '\x19')) {
      *in_FS_OFFSET = uStack_48;
      FUN_004429b0();
      return;
    }
    piVar1 = *(int **)local_14;
    if (piVar1 == (int *)0x0) {
      FUN_00434a3c(local_8,CONCAT31((int3)((uint)local_10 >> 8),0x11));
      *in_FS_OFFSET = uStack_48;
      FUN_004429b0();
      return;
    }
    piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
    FUN_00441570(piVar2,0,(int *)&local_14);
    if ((*(char *)**(undefined4 **)(param_2 + 8) == '\b') &&
       ((*(char *)(local_10 + 0xc) == '\x05' || (*(char *)(local_10 + 0xc) == '\x15')))) {
      FUN_0040a580(piVar1,*(int *)(param_2 + 8),local_20);
      fVar3 = (float)FUN_0044243c(local_20);
      *(float *)local_14 = fVar3;
    }
    else {
      switch(*(undefined1 *)(local_10 + 0xc)) {
      default:
        *in_FS_OFFSET = uStack_48;
        FUN_004429b0();
        return;
      case 1:
        uVar4 = FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(char *)local_14 = (char)uVar4;
        break;
      case 2:
        uVar4 = FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(char *)local_14 = (char)uVar4;
        break;
      case 3:
        uVar4 = FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(short *)local_14 = (short)uVar4;
        break;
      case 4:
        uVar4 = FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(short *)local_14 = (short)uVar4;
        break;
      case 5:
        fVar3 = (float)FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(float *)local_14 = fVar3;
        break;
      case 6:
        fVar3 = (float)FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(float *)local_14 = fVar3;
        break;
      case 7:
        FUN_0040a488(piVar1,*(int **)(param_2 + 8));
        *(float *)local_14 = (float)in_ST0;
        break;
      case 8:
        FUN_0040a488(piVar1,*(int **)(param_2 + 8));
        *(double *)local_14 = (double)in_ST0;
        break;
      case 9:
        FUN_0040a488(piVar1,*(int **)(param_2 + 8));
        *local_14 = in_ST0;
        break;
      case 10:
        FUN_0040a408(piVar1,*(undefined4 **)(param_2 + 8),(int *)&local_24);
        FUN_004034d4((int *)local_14,local_24);
        break;
      case 0x17:
        local_18 = FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        FUN_00402780(&local_18,(undefined4 *)local_14,*(uint *)(local_10 + 0x1c));
        break;
      case 0x19:
        fVar3 = (float)FUN_0040a214(piVar1,*(undefined4 **)(param_2 + 8));
        *(float *)local_14 = fVar3;
      }
    }
  }
  *in_FS_OFFSET = uStack_48;
  FUN_004429b0();
  return;
}


