
/* ==== FUN_1008_236e @ 1008:236e ==== 
 * signature: undefined __stdcall16far FUN_1008_236e(void)
 * body: 1008:236e-1008:2428
 */

undefined2 __stdcall16far
FUN_1008_236e(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 local_20e [260];
  undefined1 local_10a [262];
  undefined2 local_4;
  
  if ((*(byte *)(param_3 + 0xf) & 0x18) == 0) {
    local_4 = param_2;
    Ordinal_202();
    uVar2 = 0x1000;
    iVar1 = FUN_1000_070e(0x1030,local_10a);
    if (iVar1 == -1) {
      iVar1 = FUN_1008_2304(local_10a);
      if (iVar1 != 0) {
        uVar2 = 0x1030;
        LSTRCPY(0x1000,local_20e,unaff_SS,local_10a);
      }
    }
    uVar4 = *(undefined2 *)(param_3 + 6);
    uVar3 = Ordinal_208(uVar2,uVar4,*(undefined4 *)(param_1 + 3));
    LSTRCPY(0x1030,uVar3,uVar4);
    iVar1 = FUN_1010_002f(0x1030,1,*(undefined4 *)(param_1 + 1),local_10a);
    if (iVar1 == 0) {
      *param_1 = 0;
    }
  }
  return 0;
}


