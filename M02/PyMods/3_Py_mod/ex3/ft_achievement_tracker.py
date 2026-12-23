import random

def gen_player_achievements() -> None:
    minecraft_advancements = {
    # Minecraft (Basics)
    "Minecraft",
    "Stone Age",
    "Getting an Upgrade",
    "Acquire Hardware",
    "Suit Up",
    "Isn't It Iron Pick",
    "Hot Stuff",
    "Not Today, Thank You",
    "Diamonds!",
    "Ice Bucket Challenge",
    "Enchanter",
    "Cover Me with Diamonds",
    "Hot Topic",
    "We Need to Go Deeper",

    # The Nether
    "Nether",
    "Return to Sender",
    "Those Were the Days",
    "Hidden in the Depths",
    "Cover Me in Debris",
    "Subspace Bubble",
    "Who is Cutting Onions?",
    "Not Quite \"Nine\" Lives",
    "This Boat Has Legs",
    "Hot Tourist Destinations",
    "Oh Shiny",
    "Uneasy Alliance",
    "War Pigs",
    "Into Fire",
    "Bring Home the Beacon",
    "Beaconator",
    "Withering Heights",
    "Local Brewery",
    "A Furious Cocktail",
    "How Did We Get Here?",

    # The End
    "The End",
    "Free the End",
    "The Next Generation",
    "The End... Again...",
    "Remote Getaway",
    "The City at the End of the Game",
    "Sky's the Limit",
    "Great View From Up Here",

    # Adventure
    "Adventure",
    "Voluntary Exile",
    "Is It a Bird?",
    "Monster Hunter",
    "Monsters Hunted",
    "Take Aim",
    "Ol' Betsy",
    "Sniper Duel",
    "What a Deal!",
    "Adventuring Time",
    "Hero of the Village",
    "Sound of Music",
    "Light as a Rabbit",
    "Glow and Behold!",
    "Sneak 100",
    "Birthday Song",
    "Respecting the Remnants",

    # Husbandry
    "Husbandry",
    "Bee Our Guest",
    "Best Friends Forever",
    "The Parrots and the Bats",
    "Two by Two",
    "Fishy Business",
    "Tactical Fishing",
    "A Seedy Place",
    "A Balanced Diet",
    "Serious Dedication",
    "Whatever Floats Your Goat!",
    "Wax On",
    "Wax Off"}
    a = {"a", "c", "b", "d", "e", "f", "g", "1", "2","3","4"}

    p1, p2, p3, p4 = set(), set(), set(), set()
    tup = p1, p2, p3, p4
    # Set archivements
    for player in tup:
        for wich in minecraft_advancements:
            if (random.randrange(0, 11) > 9):
                player.add(wich)
    # Print players archivements
    for i in range(len(tup)):
        print(F"Player{i}: {tup[i]}\n")
    # Print archivements records
    print("Common achievements: ", end="")
    print(f"{tup[0] & tup[1] & tup[2] & tup[3]}\n")
    print(f"Only 1 has: {tup[0] - (tup[1] | tup[2] | tup[3])}")
    print(f"Only 2 has: {tup[1] - (tup[0] | tup[2] | tup[3])}")    
    print(f"Only 3 has: {tup[2] - (tup[0] | tup[1] | tup[3])}")
    print(f"Only 4 has: {tup[3] - (tup[0] | tup[1] | tup[2])}\n")
    for i in range(len(tup)):
       print(F"Player{i} is missing: {minecraft_advancements - tup[i]}\n")

gen_player_achievements()