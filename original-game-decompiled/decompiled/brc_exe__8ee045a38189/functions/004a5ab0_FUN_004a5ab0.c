
/* ==== FUN_004a5ab0 @ 004a5ab0 ==== 
 * signature: undefined __thiscall FUN_004a5ab0(void * this, int * param_1, char * param_2)
 * body: 004a5ab0-004a5c9a
 */

void __thiscall FUN_004a5ab0(void *this,int *param_1,char *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_18;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  FUN_004a52a0(param_1);
  FUN_004a52a0(param_1);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,&DAT_00807818);
  FUN_004a52a0(param_1);
  FUN_004a52f0(param_1,param_2);
  FUN_007deedb(param_2,(byte *)&PTR_LAB_00646c23_2_00807814);
  local_c = -local_c;
  if (local_18 == 0xc0) {
    puVar6 = *(undefined4 **)((int)this + 0x28);
    if (puVar6 != *(undefined4 **)((int)this + 0x2c)) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_10;
        puVar6[1] = local_c;
        puVar6[2] = local_8;
      }
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 0x10;
      return;
    }
    uVar2 = (int)puVar6 - *(int *)((int)this + 0x24);
    if ((uVar2 & 0xfffffff0) == 0) {
      iVar3 = 0x100;
    }
    else {
      iVar3 = ((int)uVar2 >> 4) << 1;
    }
    puVar4 = operator_new(iVar3 * 0x10);
    puVar1 = puVar4;
    for (puVar5 = *(undefined4 **)((int)this + 0x24); puVar5 != puVar6; puVar5 = puVar5 + 4) {
      FUN_004aa990(puVar1,puVar5);
      puVar1 = puVar1 + 4;
    }
    if (puVar4 + ((int)puVar6 - *(int *)((int)this + 0x24) >> 4) * 4 != (undefined4 *)0x0) {
      FUN_004a38b0(puVar4 + ((int)puVar6 - *(int *)((int)this + 0x24) >> 4) * 4,&local_10);
    }
    puVar5 = *(undefined4 **)((int)this + 0x28);
    puVar1 = puVar4 + (((int)puVar6 - *(int *)((int)this + 0x24) >> 4) + 1) * 4;
    for (; puVar6 != puVar5; puVar6 = puVar6 + 4) {
      FUN_004aa990(puVar1,puVar6);
      puVar1 = puVar1 + 4;
    }
    FUN_007dd9e0(*(LPVOID *)((int)this + 0x24));
    *(undefined4 **)((int)this + 0x2c) = puVar4 + iVar3 * 4;
    iVar3 = *(int *)((int)this + 0x24);
    *(undefined4 **)((int)this + 0x24) = puVar4;
    *(undefined4 **)((int)this + 0x28) =
         puVar4 + ((*(int *)((int)this + 0x28) - iVar3 >> 4) + 1) * 4;
  }
  return;
}


