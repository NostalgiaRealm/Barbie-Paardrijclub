
/* ==== FUN_1008_0a9c @ 1008:0a9c ==== 
 * signature: undefined __cdecl16far FUN_1008_0a9c(void)
 * body: 1008:0a9c-1008:0b8f
 */

undefined2 __cdecl16far
FUN_1008_0a9c(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 local_410 [1024];
  undefined4 local_10;
  long local_c;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_10 = 0;
  local_c = 0;
  *(undefined2 *)((int)param_3 + 2) = 0;
  *(undefined2 *)param_3 = 0;
  *(undefined2 *)((int)param_3 + 6) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  local_6 = GETFILEVERSIONINFOSIZE(unaff_CS,&local_10,unaff_SS,param_1);
  if (((local_6 != 0) && ((int)((ulong)local_6 >> 0x10) == 0)) && ((uint)local_6 < 0x401)) {
    iVar1 = GETFILEVERSIONINFO(0x1030,local_410,unaff_SS,(uint)local_6,0,0,param_1);
    if (iVar1 != 0) {
      uVar4 = VERQUERYVALUE(0x1030,local_8,unaff_SS,&local_c,unaff_SS,0x8a,0x1018,local_410);
      uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) && (local_c != 0)) {
        uVar3 = (undefined2)((ulong)local_c >> 0x10);
        *param_3 = *(undefined4 *)((int)local_c + 8);
        param_3[1] = *(undefined4 *)((int)local_c + 0xc);
        iVar1 = FUN_1000_030a(param_1,param_2,0);
        if (iVar1 != -1) {
          local_6._2_2_ = iVar1;
          uVar3 = FUN_1000_010e();
          *(undefined2 *)(param_3 + 2) = uVar3;
          *(undefined2 *)((int)param_3 + 10) = uVar2;
          FUN_1000_02ba(0x1000,iVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}


