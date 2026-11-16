
/* ==== FUN_544680e5 @ 544680e5 ==== 
 * signature: undefined __cdecl FUN_544680e5(int param_1, int param_2, int param_3, uint * param_4)
 * body: 544680e5-54468235
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_544680e5(int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(short *)(param_2 + 2) != 0) {
    iVar1 = *(int *)(param_1 + 200);
    iVar4 = *(int *)(param_1 + 0x94);
    _DAT_54478294 = *(int **)(param_1 + 0xd0);
    if (*(int *)(*_DAT_54478294 + 8) == *(int *)(iVar1 + 8)) {
      DAT_54478298 = *(undefined4 *)(*_DAT_54478294 + 0x2c);
      _DAT_54478334 = _DAT_54478294[0xc];
      uVar2 = -(uint)(*(int *)(iVar4 + 0x60) != 0) & 2;
      uVar3 = -(uint)(*(int *)(iVar4 + 100) != 0) & 2;
      _DAT_54478288 =
           -(uint)(*(int *)(iVar4 + 0xc) != 0) & 1 | uVar2 | uVar3 |
           -(uint)(*(int *)(iVar4 + 4) != 0) & 4 | -(uint)(*(int *)(iVar4 + 8) != 0) & 8;
      iVar4 = (0x10 - _DAT_54478294[0xe]) * 2;
      iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),
                       (char)iVar4 + ((uVar2 != 0 || uVar3 != 0) && _DAT_54478294[0xb] != 0)) * 0x10
      ;
      DAT_544782fc = *(undefined4 *)(&DAT_5447839c + iVar4);
      DAT_54478300 = *(undefined4 *)(&DAT_544783a0 + iVar4);
      DAT_54478304 = *(undefined4 *)(&DAT_544783a4 + iVar4);
      DAT_54478308 = *(undefined4 *)(&DAT_544783a8 + iVar4);
      _DAT_54478270 = *(undefined4 *)(iVar1 + 0x2c);
      _DAT_54478274 = *(undefined4 *)(iVar1 + 0xc);
      _DAT_544782b0 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c);
      _DAT_544782b4 = *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc);
      DAT_54478314 = *(float *)((param_4[1] & 0xffff) * 0x20 + param_3 + 4) + _DAT_544782e8;
      DAT_54478310 = *(float *)((*param_4 >> 0xb & 0x1fffe0) + param_3 + 4) + _DAT_544782e8;
      DAT_5447830c = *(float *)((*param_4 & 0xffff) * 0x20 + param_3 + 4) + _DAT_544782e8;
                    /* WARNING: Could not recover jumptable at 0x544682be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      _DAT_5447828c = _DAT_54478288;
      (*(code *)native_dispatch_table_544682c6
                [((uint)((uint)DAT_5447830c < (uint)DAT_54478310) * 2 +
                 (uint)((uint)DAT_54478310 < (uint)DAT_54478314)) * 2 +
                 (uint)((uint)DAT_54478314 < (uint)DAT_5447830c)])
                ((uint)*(byte *)(param_2 + 1),(int)param_4 + (uint)*(byte *)(param_2 + 1));
      return;
    }
  }
  return;
}


