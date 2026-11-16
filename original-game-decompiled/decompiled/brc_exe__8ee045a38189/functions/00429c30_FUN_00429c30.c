
/* ==== FUN_00429c30 @ 00429c30 ==== 
 * signature: undefined __fastcall FUN_00429c30(int param_1)
 * body: 00429c30-00429d2c
 */

void __fastcall FUN_00429c30(int param_1)

{
  DWORD DVar1;
  float10 fVar2;
  float10 fVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar5 = local_4;
  puVar4 = local_8;
  (**(code **)(**(int **)(param_1 + 0x1bc) + 0x5c))(puVar4,puVar5);
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x5c))(&stack0xffffffec,auStack_c);
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x1b8) + 0x84))();
  iVar6 = (*(int **)(param_1 + 0x1bc))[3];
  fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x1bc) + 0x88))();
  (**(code **)(**(int **)(param_1 + 0x1bc) + 4))
            ((float)((fVar2 + (float10)((int)puVar4 / 2)) - (float10)((int)puVar5 / 2)),(float)fVar3
             ,iVar6);
  if (*(int *)(param_1 + 0x234) != 0) {
    DVar1 = GetTickCount();
    if (1000 < DVar1 - *(int *)(param_1 + 0x23c)) {
      FUN_00429d70((void *)(param_1 + -0xc),(ushort)(*(short *)(param_1 + 0x23a) == 0));
    }
  }
  if (1 < DAT_0080a0c4) {
    DAT_0080a0c4 = 0;
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x44))("intromovie",1);
  }
  FUN_0041cac0(param_1);
  return;
}


