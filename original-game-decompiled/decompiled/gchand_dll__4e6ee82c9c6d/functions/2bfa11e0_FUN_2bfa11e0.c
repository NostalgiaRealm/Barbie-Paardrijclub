
/* ==== FUN_2bfa11e0 @ 2bfa11e0 ==== 
 * signature: int __stdcall FUN_2bfa11e0(int param_1, int param_2, undefined4 param_3, undefined4 * param_4)
 * body: 2bfa11e0-2bfa128f
 */

int FUN_2bfa11e0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfa1290;
  *unaff_FS_OFFSET = &local_10;
  *param_4 = 0;
  if (param_2 == 0) {
    puVar2 = (undefined4 *)FUN_2bfa6894(0x1c);
    puVar3 = (undefined4 *)0x0;
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      puVar3 = FUN_2bfa12d0(puVar2);
    }
    local_8 = 0xffffffff;
    if (puVar3 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (**(code **)*puVar3)(puVar3,param_3,param_4);
      if (-1 < iVar1) {
        puVar3[3] = *(undefined4 *)(param_1 + 8);
        puVar3[4] = *(undefined4 *)(param_1 + 0xc);
        puVar3[5] = *(undefined4 *)(param_1 + 0x10);
        puVar3[6] = *(undefined4 *)(param_1 + 0x14);
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


