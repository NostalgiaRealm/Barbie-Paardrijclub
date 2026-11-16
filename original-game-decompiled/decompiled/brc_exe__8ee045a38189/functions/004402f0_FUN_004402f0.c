
/* ==== FUN_004402f0 @ 004402f0 ==== 
 * signature: undefined __thiscall FUN_004402f0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, short param_4)
 * body: 004402f0-00440404
 */

void __thiscall
FUN_004402f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (((short)param_1 != 0) && (param_1._2_2_ != 0)) {
    iVar1 = 1;
  }
  if ((short)param_2 != 0) {
    iVar1 = iVar1 + 1;
  }
  if ((param_2._2_2_ != 0) && ((short)param_3 != 0)) {
    iVar1 = iVar1 + 1;
  }
  if (param_3._2_2_ != 0) {
    iVar1 = iVar1 + 1;
  }
  if (param_4 != 0) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 != DAT_0080a1e4) {
    switch(iVar1) {
    case 1:
      FUN_0041d250(this,s_db0241_008064b4);
      DAT_0080a1e4 = iVar1;
      return;
    case 2:
      FUN_0041d250(this,s_db0248_00806494);
      DAT_0080a1e4 = iVar1;
      return;
    case 3:
      FUN_0041d250(this,s_db0242_008064ac);
      DAT_0080a1e4 = iVar1;
      return;
    case 4:
      FUN_0041d250(this,s_db0243_008064a4);
      DAT_0080a1e4 = iVar1;
      return;
    case 5:
      FUN_0041d250(this,s_db0245_0080649c);
      *(int *)(*(int *)((int)this + 0x1b8) + 0x344) =
           *(int *)(*(int *)((int)this + 0x1b8) + 0x344) + 1;
      *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3e0) = 1;
      FUN_00401d50((char *)(*(int *)((int)this + 0x1b8) + 0x270),DAT_00809a60);
    }
  }
  DAT_0080a1e4 = iVar1;
  return;
}


