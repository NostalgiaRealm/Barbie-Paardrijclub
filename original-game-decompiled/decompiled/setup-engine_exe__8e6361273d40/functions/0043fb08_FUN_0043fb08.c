
/* ==== FUN_0043fb08 @ 0043fb08 ==== 
 * signature: undefined1 * __register FUN_0043fb08(undefined1 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0043fb08-0043fbf1;0043fc5a-0043fd72
 */

undefined1 * FUN_0043fb08(undefined1 param_1,undefined4 param_2,undefined4 *param_3)

{
  double *pdVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if ((*(char *)(param_3[1] + 0xc) == '\f') || (*(char *)(param_3[1] + 0xc) == '\x16')) {
    puVar6 = (undefined1 *)FUN_00402650(0x1c);
    *puVar6 = 0;
    *(undefined4 **)(puVar6 + 4) = param_3;
    puVar6[0x18] = param_1;
    iVar7 = param_3[1];
    if (*(char *)(iVar7 + 0xc) == '\x16') {
      *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x1c);
      puVar8 = (undefined4 *)*param_3;
    }
    else {
      uVar3 = FUN_004358b0(*(int *)*param_3,iVar7);
      *(undefined4 *)(puVar6 + 0x10) = uVar3;
      puVar8 = *(undefined4 **)*param_3;
    }
    if (*(char *)(*(int *)(param_3[1] + 0x18) + 0xc) == '\r') {
      puVar6[8] = 1;
      *(undefined4 *)(puVar6 + 0xc) = 8;
      pfVar4 = (float *)FUN_00402650(*(int *)(puVar6 + 0x10) * 8);
      *(float **)(puVar6 + 0x14) = pfVar4;
      FUN_0040297c(pfVar4,*(int *)(puVar6 + 0x10) * *(int *)(puVar6 + 0xc),0);
      iVar7 = *(int *)(puVar6 + 0x10);
      if (-1 < iVar7 + -1) {
        do {
          pdVar1 = (double *)*puVar8;
          if (pdVar1 == (double *)0x0) {
            *(undefined1 *)(pfVar4 + 1) = 5;
            *pfVar4 = 0.0;
          }
          else {
            switch(*(undefined1 *)(puVar8[1] + 0xc)) {
            case 1:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = (float)(uint)*(byte *)pdVar1;
              break;
            case 2:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = (float)(int)*(char *)pdVar1;
              break;
            case 3:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = (float)(uint)*(ushort *)pdVar1;
              break;
            case 4:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = (float)(int)*(short *)pdVar1;
              break;
            case 5:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = *(float *)pdVar1;
              break;
            case 6:
              *(undefined1 *)(pfVar4 + 1) = 0;
              *pfVar4 = *(float *)pdVar1;
              break;
            case 7:
              *(undefined1 *)(pfVar4 + 1) = 3;
              fVar5 = (float)FUN_00402650(10);
              *pfVar4 = fVar5;
              *(float10 *)*pfVar4 = (float10)*(float *)pdVar1;
              break;
            case 8:
              *(undefined1 *)(pfVar4 + 1) = 3;
              fVar5 = (float)FUN_00402650(10);
              *pfVar4 = fVar5;
              *(float10 *)*pfVar4 = (float10)*pdVar1;
              break;
            case 9:
              *(undefined1 *)(pfVar4 + 1) = 3;
              fVar5 = (float)FUN_00402650(10);
              *pfVar4 = fVar5;
              pfVar2 = (float *)*pfVar4;
              *pfVar2 = *(float *)pdVar1;
              pfVar2[1] = *(float *)((int)pdVar1 + 4);
              *(undefined2 *)(pfVar2 + 2) = *(undefined2 *)(pdVar1 + 1);
              break;
            case 10:
              *(undefined1 *)(pfVar4 + 1) = 0xb;
              FUN_004034d4((int *)pfVar4,*(undefined4 **)pdVar1);
              break;
            case 0xe:
              *(undefined1 *)(pfVar4 + 1) = 6;
              *pfVar4 = *(float *)pdVar1;
              break;
            case 0x12:
              *(undefined1 *)(pfVar4 + 1) = 2;
              *(undefined1 *)pfVar4 = *(undefined1 *)pdVar1;
              break;
            case 0x19:
              *(undefined1 *)(pfVar4 + 1) = 7;
              *pfVar4 = *(float *)pdVar1;
            }
          }
          puVar8 = puVar8 + 3;
          pfVar4 = (float *)((int)pfVar4 + *(int *)(puVar6 + 0xc));
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      puVar6[8] = 0;
      *(undefined4 *)(puVar6 + 0xc) = 0;
      *(undefined4 **)(puVar6 + 0x14) = puVar8;
    }
  }
  else {
    puVar6 = (undefined1 *)0x0;
  }
  return puVar6;
}


