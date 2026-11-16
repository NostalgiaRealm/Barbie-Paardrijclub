
/* ==== __break @ 2bf6a91b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a91b-2bf6a91b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


