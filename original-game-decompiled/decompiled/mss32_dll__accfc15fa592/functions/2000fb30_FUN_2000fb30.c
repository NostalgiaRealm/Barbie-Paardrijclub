
/* ==== FUN_2000fb30 @ 2000fb30 ==== 
 * signature: undefined __fastcall FUN_2000fb30(int param_1, int param_2)
 * body: 2000fb30-2000fd56
 */

void __fastcall FUN_2000fb30(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  bVar3 = false;
  do {
    puVar5 = *(uint **)(param_1 + 0x88c);
    switch((char)*puVar5) {
    case '\0':
      FUN_2000fd90(param_1);
      return;
    case '\x01':
      if (*(int *)(param_1 + 0x89c) != 0) {
        uVar4 = FUN_2000fd80(puVar5);
        _AIL_set_sample_address_12(param_1,(int)puVar5 + 6,uVar4 - 2);
        _AIL_set_sample_playback_rate_8
                  (param_1,(int)(1000000 / (ulonglong)(0x100 - (byte)puVar5[1])));
        _AIL_set_sample_type_12(param_1,0,0);
joined_r0x2000fd19:
        if (param_2 != 0) {
          _AIL_start_sample_4(param_1);
        }
        bVar3 = true;
      }
      break;
    case '\x04':
      if (*(int *)(param_1 + 0x898) != -1) {
        if ((int)(short)puVar5[1] == *(int *)(param_1 + 0x898)) {
          *(undefined4 *)(param_1 + 0x89c) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x89c) = 0;
        }
      }
      break;
    case '\x06':
      *(uint **)(param_1 + 0x890) = puVar5;
      *(uint *)(param_1 + 0x894) = (uint)(ushort)puVar5[1];
      break;
    case '\a':
      iVar6 = *(int *)(param_1 + 0x894);
      if ((iVar6 == 0xffff) || (*(int *)(param_1 + 0x894) = iVar6 + -1, iVar6 != 0)) {
        puVar5 = *(uint **)(param_1 + 0x890);
      }
      break;
    case '\b':
      if (*(int *)(param_1 + 0x89c) != 0) {
        if (*(char *)((int)puVar5 + 7) == '\0') {
          _AIL_set_sample_type_12(param_1,0,0);
          uVar2 = (ushort)puVar5[1];
          uVar4 = 256000000;
        }
        else {
          _AIL_set_sample_type_12(param_1,2,0);
          uVar2 = (ushort)puVar5[1];
          uVar4 = 128000000;
        }
        _AIL_set_sample_playback_rate_8(param_1,uVar4 / (0x10000 - uVar2));
        uVar4 = FUN_2000fd80(puVar5);
        puVar5 = (uint *)(uVar4 + 4 + (int)puVar5);
        uVar4 = FUN_2000fd80(puVar5);
        _AIL_set_sample_address_12(param_1,(int)puVar5 + 6,uVar4 - 2);
        goto joined_r0x2000fd19;
      }
      break;
    case '\t':
      if (*(int *)(param_1 + 0x89c) != 0) {
        uVar4 = FUN_2000fd80(puVar5);
        _AIL_set_sample_address_12(param_1,puVar5 + 4,uVar4 - 0xc);
        _AIL_set_sample_playback_rate_8(param_1,puVar5[1]);
        cVar1 = *(char *)((int)puVar5 + 9);
        if ((cVar1 == '\x01') && (*(short *)((int)puVar5 + 10) == 0)) {
          iVar6 = 0;
          uVar4 = 0;
        }
        else if ((cVar1 == '\x02') && (*(short *)((int)puVar5 + 10) == 0)) {
          iVar6 = 0;
          uVar4 = 2;
        }
        else if ((cVar1 == '\x01') && (*(short *)((int)puVar5 + 10) == 4)) {
          iVar6 = 1;
          uVar4 = 1;
        }
        else {
          if ((cVar1 != '\x02') || (*(short *)((int)puVar5 + 10) != 4)) goto joined_r0x2000fd19;
          iVar6 = 1;
          uVar4 = 3;
        }
        _AIL_set_sample_type_12(param_1,uVar4,iVar6);
        goto joined_r0x2000fd19;
      }
    }
    uVar4 = FUN_2000fd80(puVar5);
    *(uint *)(param_1 + 0x88c) = (int)puVar5 + uVar4 + 4;
    if (bVar3) {
      return;
    }
  } while( true );
}


