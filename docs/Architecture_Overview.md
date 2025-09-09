
---

### 📂 `docs/Architecture_Overview.md`
```markdown
# EMS Architecture Overview

## Design Principles
- **Modular**: Separated into Core, Services, Storage, and Utils.
- **OOP**: Core models encapsulate data; services handle business logic.
- **Separation of Concerns**: No I/O in core; CLI handles interaction.
- **Persistence**: CSV-based storage for simplicity and cross-platform compatibility.
- **Reusability & Extensibility**: Easy to add new features or replace storage with a database.

---

## Folder Breakdown

- **include/core**: Event, Participant, Venue, Ticket
- **include/services**: EventService, ParticipantService, VenueService, ReportService
- **include/storage**: CSVHandler, FileStorage
- **include/utils**: Logger, DateValidator, IDGenerator
- **src/**: Implementation of headers + main.cpp
- **data/**: events.csv, participants.csv, venues.csv
- **tests/**: Unit tests (optional)
- **docs/**: Project documentation

---

## UML Diagram
![Class Diagram](UML_ClassDiagram.png)

- **Event** → contains list of Participants
- **EventService** → manages Event objects
- **ParticipantService** → manages Participant objects
- **VenueService** → manages Venue objects
- **ReportService** → generates string-based reports
- **FileStorage** → persists core objects to CSV
- **CSVHandler** → low-level CSV read/write
- **Utils** → Logger, IDGenerator, DateValidator

