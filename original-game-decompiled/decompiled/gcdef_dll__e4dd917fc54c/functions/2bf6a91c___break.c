
/* ==== __break @ 2bf6a91c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91c-2bf6a91c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


