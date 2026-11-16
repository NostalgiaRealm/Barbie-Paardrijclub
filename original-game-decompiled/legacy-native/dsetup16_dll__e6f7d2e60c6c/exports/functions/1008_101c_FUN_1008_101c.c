
/* ==== FUN_1008_101c @ 1008:101c ==== 
 * signature: undefined __stdcall16far FUN_1008_101c(void)
 * body: 1008:101c-1008:10ec
 */

undefined2 __stdcall16far FUN_1008_101c(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined4 local_111a [1028];
  undefined1 local_10a [260];
  undefined4 *local_6;
  
  if ((*(byte *)(param_2 + 0xf) & 0x18) == 0) {
    FUN_1010_0039();
    local_6 = (undefined4 *)((undefined4 *)param_1)[1];
    LSTRCPY(0x1010,*param_1,local_10a);
    LSTRCAT(0x1030,0x8a,0x1018,local_10a);
    uVar8 = *(undefined2 *)(param_2 + 6);
    uVar7 = Ordinal_208(0x1030,uVar8,local_10a);
    LSTRCAT(0x1030,uVar7,uVar8);
    iVar3 = FUN_1008_0fb4(local_10a);
    if (iVar3 != 0) {
      puVar4 = local_10a;
      FUN_1008_0a9c(puVar4);
      iVar3 = FUN_1008_0f4e(local_6,local_111a);
      if ((iVar3 == 0) && (puVar4 == (undefined1 *)0x1)) {
        puVar5 = local_111a;
        puVar6 = (undefined4 *)local_6;
        for (iVar3 = 0x404; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
  }
  return 0;
}


