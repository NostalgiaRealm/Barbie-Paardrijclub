
/* ==== FUN_100034b0 @ 100034b0 ==== 
 * signature: undefined4 __stdcall FUN_100034b0(void * param_1, int param_2, LPCSTR param_3, LPCSTR param_4, int param_5)
 * body: 100034b0-1000360e
 */

undefined4 FUN_100034b0(void *param_1,int param_2,LPCSTR param_3,LPCSTR param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_6e;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  CHAR local_60 [52];
  CHAR local_2c [20];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  if (uVar1 != 0xffffffff) {
    iVar2 = uVar1 * 0x70;
    if (*(int *)(iVar2 + 0x90 + (int)param_1) == param_5) {
      lstrcpynA((LPSTR)((int)param_1 + iVar2 + 0x44),param_3,0x14);
      lstrcpynA((LPSTR)((int)param_1 + iVar2 + 0x58),param_4,0x34);
      local_78._0_2_ = 0x484b;
      local_6c = 0xf;
      local_78._2_2_ = *(undefined2 *)((int)param_1 + 0x718e);
      local_68 = param_5;
      local_64 = *(undefined4 *)((int)param_1 + iVar2 + 0x40);
      local_18 = *(undefined4 *)((int)param_1 + 0x7060);
      local_74 = 0;
      local_72 = 0;
      local_6e = 0x6c;
      lstrcpyA(local_2c,param_3);
      lstrcpyA(local_60,param_4);
      local_14 = *(undefined4 *)((int)param_1 + iVar2 + 0xa0);
      local_10 = *(undefined4 *)((int)param_1 + iVar2 + 0xa4);
      local_c = *(undefined4 *)((int)param_1 + iVar2 + 0xa8);
      local_8 = *(undefined4 *)((int)param_1 + iVar2 + 0xac);
      if (*(int *)((int)param_1 + 8) == 0) {
        FUN_10002120(param_1,&local_78);
      }
      else {
        FUN_10002020(param_1,uVar1,&local_78,0x58);
        FUN_10002090(param_1,&local_78);
      }
      FUN_10001600((int)param_1);
      return 0;
    }
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}


