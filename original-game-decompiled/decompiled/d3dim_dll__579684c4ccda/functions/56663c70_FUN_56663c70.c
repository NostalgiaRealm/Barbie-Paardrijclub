
/* ==== FUN_56663c70 @ 56663c70 ==== 
 * signature: int __cdecl FUN_56663c70(int * param_1)
 * body: 56663c70-566640ca
 */

/* WARNING: Removing unreachable block (ram,0x56664085) */
/* WARNING: Removing unreachable block (ram,0x56664090) */
/* WARNING: Removing unreachable block (ram,0x566640a6) */
/* WARNING: Removing unreachable block (ram,0x56664046) */
/* WARNING: Removing unreachable block (ram,0x5666404e) */
/* WARNING: Removing unreachable block (ram,0x56664064) */

int __cdecl FUN_56663c70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint local_198 [51];
  uint local_cc [35];
  undefined4 uStack_40;
  
  uVar2 = 0;
  puVar3 = local_198;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_198[0] = 0xcc;
  puVar3 = local_cc;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_cc[0] = 0xcc;
  iVar1 = FUN_56664cf0((int)param_1,local_198,local_cc);
  if (-1 < iVar1) {
    if ((*(int *)((int)param_1 + 0x972) == 0) && (param_1[0x154] - (int)param_1 != 0x554)) {
      uVar2 = 1;
    }
    (**(code **)(*param_1 + 0x5c))(param_1,1,0);
    (**(code **)(*param_1 + 0x5c))(param_1,2,0);
    (**(code **)(*param_1 + 0x5c))(param_1,3,1);
    (**(code **)(*param_1 + 0x5c))(param_1,4,0);
    (**(code **)(*param_1 + 0x5c))(param_1,5,0);
    (**(code **)(*param_1 + 0x5c))(param_1,6,0);
    (**(code **)(*param_1 + 0x5c))(param_1,7,uStack_40);
    (**(code **)(*param_1 + 0x5c))(param_1,8,3);
    (**(code **)(*param_1 + 0x5c))(param_1,9,2);
    (**(code **)(*param_1 + 0x5c))(param_1,10,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0xc,0xd);
    (**(code **)(*param_1 + 0x5c))(param_1,0xd,0xffffffff);
    (**(code **)(*param_1 + 0x5c))(param_1,0xe,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0xf,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x10,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x11,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x12,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x13,2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x14,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x15,2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x16,3);
    (**(code **)(*param_1 + 0x5c))(param_1,0x17,4);
    (**(code **)(*param_1 + 0x5c))(param_1,0x18,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x19,8);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1d,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x1f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x20,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x21,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x22,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x23,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x24,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x25,0x3f800000);
    (**(code **)(*param_1 + 0x5c))(param_1,0x26,0x3f800000);
    (**(code **)(*param_1 + 0x5c))(param_1,0x27,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x28,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x29,uVar2);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2c,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2d,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x2f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x30,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x31,1);
    (**(code **)(*param_1 + 0x5c))(param_1,0x40,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x41,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x42,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x43,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x44,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x45,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x46,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x47,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x48,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x49,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4d);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4e,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x4f,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x50,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x51,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x52,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x53,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x54,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x55,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x56,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x57,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x58,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x59,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5a,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5b,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5c,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5d,0);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5e);
    (**(code **)(*param_1 + 0x5c))(param_1,0x5f,0);
    iVar1 = -0x7fffbffb;
  }
  return iVar1;
}


