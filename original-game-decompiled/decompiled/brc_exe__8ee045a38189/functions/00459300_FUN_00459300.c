
/* ==== FUN_00459300 @ 00459300 ==== 
 * signature: undefined4 * __thiscall FUN_00459300(void * this, undefined4 * param_1)
 * body: 00459300-00459480
 */

undefined4 * __thiscall FUN_00459300(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  
  piVar7 = (int *)((int)this + 4);
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = 0;
  DAT_0080a434 = DAT_0080a434 + 1;
  if (DAT_0080a438 == (int *)0x0) {
    if (DAT_0080a42c == DAT_0080a428) {
      puVar4 = operator_new(8);
      pvVar5 = operator_new(0xff8);
      puVar4[1] = pvVar5;
      *puVar4 = DAT_0080a430;
      piVar6 = (int *)puVar4[1];
      DAT_0080a428 = piVar6 + 0x3fe;
      DAT_0080a42c = piVar6 + 7;
      DAT_0080a430 = puVar4;
    }
    else {
      piVar6 = DAT_0080a42c;
      DAT_0080a42c = DAT_0080a42c + 7;
    }
  }
  else {
    piVar6 = DAT_0080a438;
    DAT_0080a438 = (int *)*DAT_0080a438;
  }
  *piVar7 = (int)piVar6;
  *piVar6 = (int)piVar6;
  *(int *)(*piVar7 + 4) = *piVar7;
  puVar4 = (undefined4 *)param_1[1];
  iVar1 = *(int *)*piVar7;
  puVar3 = (undefined4 *)*puVar4;
  while (puVar3 != puVar4) {
    puVar2 = (undefined4 *)*puVar3;
    if (DAT_0080a438 == (int *)0x0) {
      if (DAT_0080a42c == DAT_0080a428) {
        FUN_00459490();
      }
      piVar7 = DAT_0080a42c;
      DAT_0080a42c = DAT_0080a42c + 7;
    }
    else {
      piVar7 = DAT_0080a438;
      DAT_0080a438 = (int *)*DAT_0080a438;
    }
    if (piVar7 + 2 != (int *)0x0) {
      piVar7[2] = puVar3[2];
      piVar7[3] = 0;
      *(undefined2 *)(piVar7 + 4) = 0;
      FUN_00401ff0(piVar7 + 3,puVar3 + 3);
      *(undefined2 *)(piVar7 + 5) = *(undefined2 *)(puVar3 + 5);
      piVar7[6] = puVar3[6];
    }
    *piVar7 = iVar1;
    piVar7[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar7;
    *(int **)(iVar1 + 4) = piVar7;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    puVar3 = puVar2;
  }
  *(undefined2 *)((int)this + 0xc) = *(undefined2 *)(param_1 + 3);
  return this;
}


