
/* ==== FUN_004039f0 @ 004039f0 ==== 
 * signature: undefined __thiscall FUN_004039f0(void * this, char * param_1, char * param_2)
 * body: 004039f0-00403c1a
 */

void __thiscall FUN_004039f0(void *this,char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_10;
  int local_c;
  
  iVar2 = __strcmpi(param_2,s_initFlippers_008003a0);
  if (iVar2 == 0) {
    uVar3 = FUN_007dde82();
    uVar3 = uVar3 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    iVar2 = uVar3 + 1;
    uVar3 = FUN_007dde82();
    uVar3 = uVar3 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    uVar4 = FUN_007dde82();
    uVar4 = uVar4 & 0x80000007;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
    }
    uVar5 = FUN_007dde82();
    uVar5 = uVar5 & 0x80000007;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
    }
    while (iVar1 = uVar3 + 1, iVar2 == iVar1) {
      uVar3 = FUN_007dde82();
      uVar3 = uVar3 & 0x80000007;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
      }
    }
    while ((local_c = uVar4 + 1, local_c == iVar2 || (local_c == iVar1))) {
      uVar4 = FUN_007dde82();
      uVar4 = uVar4 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
    }
    while (((local_10 = uVar5 + 1, local_10 == iVar2 || (local_10 == iVar1)) ||
           (local_10 == local_c))) {
      uVar5 = FUN_007dde82();
      uVar5 = uVar5 & 0x80000007;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
    }
    s_flipper_0080014c[7] = (char)iVar2 + '0';
    FUN_00447630(param_1,(byte *)s_flipper1_0080026c,s_flipper_0080014c);
    if (*(int *)(*(int *)((int)this + iVar2 * 4 + 0x204) + 0xd8) == 0) {
      FUN_004476e0(param_1,&DAT_00800398,0,0x3ff00000);
    }
    s_flipper_0080014c[7] = (char)iVar1 + '0';
    FUN_00447630(param_1,(byte *)s_flipper2_00800260,s_flipper_0080014c);
    if (*(int *)(*(int *)((int)this + iVar1 * 4 + 0x204) + 0xd8) == 0) {
      FUN_004476e0(param_1,&DAT_00800390,0,0x3ff00000);
    }
    s_flipper_0080014c[7] = (char)local_c + '0';
    FUN_00447630(param_1,(byte *)s_flipper3_00800254,s_flipper_0080014c);
    if (*(int *)(*(int *)((int)this + local_c * 4 + 0x204) + 0xd8) == 0) {
      FUN_004476e0(param_1,&DAT_00800388,0,0x3ff00000);
    }
    s_flipper_0080014c[7] = (char)local_10 + '0';
    FUN_00447630(param_1,(byte *)s_flipper4_00800248,s_flipper_0080014c);
    if (*(int *)(*(int *)((int)this + local_10 * 4 + 0x204) + 0xd8) == 0) {
      FUN_004476e0(param_1,&DAT_00800380,0,0x3ff00000);
    }
    FUN_004476e0(param_1,(byte *)s_delay_00800378,0,0x406f4000);
  }
  return;
}


